/*
 * XREFs of EfsOpenEncryptOnCloseFile @ 0x1C00EE3C0
 * Callers:
 *     <none>
 * Callees:
 *     SrpDeleteEnterpriseId @ 0x1C0016D34 (SrpDeleteEnterpriseId.c)
 *     EfspFileRequiresEncryption @ 0x1C00EE494 (EfspFileRequiresEncryption.c)
 *     EdppCreateContextBlock @ 0x1C01EF18C (EdppCreateContextBlock.c)
 */

__int64 __fastcall EfsOpenEncryptOnCloseFile(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5, __int64 *a6)
{
  __int64 v6; // r12
  void *v8; // rdi
  __int64 ContextBlock; // rsi
  bool v10; // zf
  int v11; // eax
  NTSTATUS v12; // ebx
  __int64 v14; // rcx
  void *v15; // rax
  __int64 v16; // [rsp+30h] [rbp-20h] BYREF
  PVOID TokenInformation; // [rsp+38h] [rbp-18h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+40h] [rbp-10h] BYREF
  char v19; // [rsp+90h] [rbp+40h] BYREF

  v6 = a5;
  *(_QWORD *)&UnicodeString.MaximumLength = 0LL;
  *(_DWORD *)((char *)&UnicodeString.Buffer + 2) = 0;
  v16 = 0LL;
  TokenInformation = 0LL;
  UnicodeString.Length = 0;
  v8 = 0LL;
  HIWORD(UnicodeString.Buffer) = 0;
  ContextBlock = 0LL;
  if ( a3 )
  {
    v10 = a4 == 0;
  }
  else
  {
    if ( a4 )
      goto LABEL_14;
    v10 = a5 == 0;
  }
  if ( v10 )
  {
LABEL_14:
    v12 = -1073741811;
    goto LABEL_7;
  }
  v11 = EfspFileRequiresEncryption(a1, a2, 0, (unsigned int)&v19, (__int64)&v16);
  v8 = (void *)v16;
  v12 = v11;
  if ( v11 < 0 )
    goto LABEL_7;
  if ( !v19 )
    goto LABEL_6;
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
      ContextBlock = EdppCreateContextBlock((POOL_TYPE)512, v6, (__int64)v8);
      if ( ContextBlock )
      {
LABEL_6:
        *a6 = ContextBlock;
        goto LABEL_7;
      }
      v12 = -1073741801;
    }
  }
LABEL_7:
  if ( UnicodeString.Buffer )
    RtlFreeUnicodeString(&UnicodeString);
  if ( TokenInformation )
    ExFreePoolWithTag(TokenInformation, 0);
  if ( v8 )
    SrpDeleteEnterpriseId(v8);
  return (unsigned int)v12;
}
