/*
 * XREFs of EfsOpenEncryptOnCloseFile @ 0x1C020FC90
 * Callers:
 *     <none>
 * Callees:
 *     SrpDeleteEnterpriseId @ 0x1C0053068 (SrpDeleteEnterpriseId.c)
 *     EfspFileRequiresEncryption @ 0x1C0210394 (EfspFileRequiresEncryption.c)
 *     EdppCreateContextBlock @ 0x1C0211D38 (EdppCreateContextBlock.c)
 */

__int64 __fastcall EfsOpenEncryptOnCloseFile(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 *a7)
{
  __int64 v7; // r12
  __int64 ContextBlock; // rsi
  void *v9; // rdi
  bool v11; // zf
  NTSTATUS v12; // ebx
  int v13; // eax
  __int64 v14; // rcx
  void *v15; // rax
  __int64 v17; // [rsp+40h] [rbp-20h] BYREF
  PVOID TokenInformation; // [rsp+48h] [rbp-18h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+50h] [rbp-10h] BYREF
  char v20; // [rsp+A0h] [rbp+40h] BYREF

  v7 = a5;
  ContextBlock = 0LL;
  *(_QWORD *)&UnicodeString.Length = 0LL;
  TokenInformation = 0LL;
  v9 = 0LL;
  v17 = 0LL;
  UnicodeString.Buffer = 0LL;
  if ( a3 )
  {
    v11 = a4 == 0;
  }
  else
  {
    if ( a4 )
    {
LABEL_5:
      v12 = -1073741811;
      goto LABEL_16;
    }
    v11 = a5 == 0;
  }
  if ( v11 )
    goto LABEL_5;
  v13 = EfspFileRequiresEncryption(a1, a2, 0, a6, 2, (__int64)&v20, (__int64)&v17);
  v9 = (void *)v17;
  v12 = v13;
  if ( v13 >= 0 )
  {
    if ( !v20 )
    {
LABEL_15:
      *a7 = ContextBlock;
      goto LABEL_16;
    }
    v14 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL);
    v15 = *(void **)(v14 + 32);
    if ( !v15 )
      v15 = *(void **)(v14 + 48);
    v12 = SeQueryInformationToken(v15, TokenUser, &TokenInformation);
    if ( v12 >= 0 )
    {
      v12 = RtlConvertSidToUnicodeString(&UnicodeString, *(PSID *)TokenInformation, 1u);
      if ( v12 >= 0 )
      {
        ContextBlock = EdppCreateContextBlock((POOL_TYPE)512, v7, (__int64)v9);
        if ( !ContextBlock )
        {
          v12 = -1073741801;
          goto LABEL_16;
        }
        goto LABEL_15;
      }
    }
  }
LABEL_16:
  if ( UnicodeString.Buffer )
    RtlFreeUnicodeString(&UnicodeString);
  if ( TokenInformation )
    ExFreePoolWithTag(TokenInformation, 0);
  if ( v9 )
    SrpDeleteEnterpriseId(v9);
  return (unsigned int)v12;
}
