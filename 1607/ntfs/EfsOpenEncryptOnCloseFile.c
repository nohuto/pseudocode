/*
 * XREFs of EfsOpenEncryptOnCloseFile @ 0x1C00DAFC0
 * Callers:
 *     <none>
 * Callees:
 *     SrpDeleteEnterpriseId @ 0x1C000F0EC (SrpDeleteEnterpriseId.c)
 *     EfspFileRequiresEncryption @ 0x1C00DB0A4 (EfspFileRequiresEncryption.c)
 *     EdppCreateContextBlock @ 0x1C0206644 (EdppCreateContextBlock.c)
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
  void *v9; // rdi
  __int64 ContextBlock; // rsi
  bool v11; // zf
  int v12; // eax
  NTSTATUS v13; // ebx
  __int64 v15; // rcx
  void *v16; // rax
  __int64 v17; // [rsp+40h] [rbp-20h] BYREF
  PVOID TokenInformation; // [rsp+48h] [rbp-18h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+50h] [rbp-10h] BYREF
  char v20; // [rsp+A0h] [rbp+40h] BYREF

  v7 = a5;
  *(_QWORD *)&UnicodeString.MaximumLength = 0LL;
  *(_DWORD *)((char *)&UnicodeString.Buffer + 2) = 0;
  v17 = 0LL;
  TokenInformation = 0LL;
  UnicodeString.Length = 0;
  v9 = 0LL;
  HIWORD(UnicodeString.Buffer) = 0;
  ContextBlock = 0LL;
  if ( a3 )
  {
    v11 = a4 == 0;
  }
  else
  {
    if ( a4 )
      goto LABEL_16;
    v11 = a5 == 0;
  }
  if ( v11 )
  {
LABEL_16:
    v13 = -1073741811;
    goto LABEL_7;
  }
  v12 = EfspFileRequiresEncryption(a1, a2, 0, a6, 2, (__int64)&v20, (__int64)&v17);
  v9 = (void *)v17;
  v13 = v12;
  if ( v12 < 0 )
    goto LABEL_7;
  if ( !v20 )
    goto LABEL_6;
  v15 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL);
  v16 = *(void **)(v15 + 32);
  if ( !v16 )
    v16 = *(void **)(v15 + 48);
  v13 = SeQueryInformationToken(v16, TokenUser, &TokenInformation);
  if ( v13 >= 0 )
  {
    v13 = RtlConvertSidToUnicodeString(&UnicodeString, *(PSID *)TokenInformation, 1u);
    if ( v13 >= 0 )
    {
      ContextBlock = EdppCreateContextBlock((POOL_TYPE)512, v7, (__int64)v9);
      if ( ContextBlock )
      {
LABEL_6:
        *a7 = ContextBlock;
        goto LABEL_7;
      }
      v13 = -1073741801;
    }
  }
LABEL_7:
  if ( UnicodeString.Buffer )
    RtlFreeUnicodeString(&UnicodeString);
  if ( TokenInformation )
    ExFreePoolWithTag(TokenInformation, 0);
  if ( v9 )
    SrpDeleteEnterpriseId(v9);
  return (unsigned int)v13;
}
