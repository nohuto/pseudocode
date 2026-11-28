/*
 * XREFs of EfsFileControl @ 0x1C021DCD0
 * Callers:
 *     <none>
 * Callees:
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     EfspOnlineEncryptionAccessCheck @ 0x1C0054BD8 (EfspOnlineEncryptionAccessCheck.c)
 *     EfspHasTCBPrivilege @ 0x1C021F7E8 (EfspHasTCBPrivilege.c)
 *     EfspReleaseFsCtlData @ 0x1C021F8E4 (EfspReleaseFsCtlData.c)
 *     EfspValidateAndParseFsctl @ 0x1C021F938 (EfspValidateAndParseFsctl.c)
 *     EfsDeleteEfsData @ 0x1C0221688 (EfsDeleteEfsData.c)
 *     EfsModifyEfsState @ 0x1C0221C90 (EfsModifyEfsState.c)
 *     EfsReadEfsData @ 0x1C0221FE4 (EfsReadEfsData.c)
 *     EfsSetEncrypt @ 0x1C0222910 (EfsSetEncrypt.c)
 *     SetEfsData @ 0x1C0223D44 (SetEfsData.c)
 */

__int64 __fastcall EfsFileControl(
        __int64 a1,
        unsigned int a2,
        void *a3,
        _DWORD *a4,
        int a5,
        char a6,
        int a7,
        int a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        int a12,
        int a13,
        int a14,
        char a15,
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        __int64 a17,
        _BYTE *a18,
        _BYTE *a19,
        __int64 a20)
{
  __int64 v23; // rbx
  __int64 v24; // rsi
  _BYTE *v25; // rdi
  char v26; // r15
  __int64 result; // rax
  __int64 v28; // r8
  unsigned int v29; // r12d
  __int64 v30; // r9
  unsigned int v31; // edi
  bool v32; // zf
  _DWORD *v33; // r14
  unsigned int EfsData; // edi
  int v35; // edi
  PVOID v36; // rsi
  int v37; // [rsp+40h] [rbp-78h] BYREF
  _DWORD Size[3]; // [rsp+44h] [rbp-74h] BYREF
  PVOID P; // [rsp+50h] [rbp-68h] BYREF
  _DWORD v40[14]; // [rsp+58h] [rbp-60h] BYREF
  char v41; // [rsp+C0h] [rbp+8h] BYREF
  void *v42; // [rsp+D0h] [rbp+18h]

  v42 = a3;
  v23 = 0LL;
  Size[0] = 0;
  v37 = 0;
  memset(v40, 0, 0x30uLL);
  P = 0LL;
  v24 = 0LL;
  v41 = 0;
  if ( !a1 )
    return 3221225488LL;
  if ( !byte_1C0088A9C )
    return 3221225488LL;
  v25 = a18;
  if ( !a18 )
    return 3221225488LL;
  *a18 = 0;
  v26 = a15;
  if ( a15 )
    *a19 = 0;
  if ( *(_BYTE *)(a10 + 64) && !(unsigned __int8)EfspHasTCBPrivilege() )
    return 3221225506LL;
  result = EfspValidateAndParseFsctl(a1, a2, &v41, v40);
  v29 = result;
  if ( (int)result < 0 )
    return result;
  if ( v41 )
  {
    v24 = a1;
    *v25 = *(_BYTE *)(a1 + 6);
  }
  v30 = v40[2];
  if ( a8 == 590039 )
  {
    if ( (a7 & 1) != 0 )
    {
LABEL_14:
      EfspReleaseFsCtlData(v40);
      return 3221225634LL;
    }
    v31 = v40[1];
    if ( v40[1] )
    {
      if ( v40[1] != 1 )
      {
        if ( v40[1] != 4 )
          goto LABEL_17;
        goto LABEL_41;
      }
    }
    else if ( v40[0] != (v40[2] & 0x77FFFFFF) )
    {
LABEL_17:
      EfspReleaseFsCtlData(v40);
      return 3221225488LL;
    }
  }
  else
  {
    v31 = v40[1];
  }
  if ( v31 <= 4 )
  {
    if ( v31 != 4 )
    {
      if ( v31 )
      {
        if ( v31 != 1 )
        {
          if ( v31 != 2 )
          {
            v32 = v31 == 3;
            goto LABEL_49;
          }
          if ( (a7 & 1) != 0 )
            goto LABEL_14;
          if ( (a6 & 2) != 0 )
          {
            if ( a5 )
              goto LABEL_17;
            LODWORD(v23) = EfsDeleteEfsData(a9, a11);
            goto LABEL_35;
          }
LABEL_39:
          EfspReleaseFsCtlData(v40);
          return 3221225506LL;
        }
        if ( v24 )
          v23 = *(_QWORD *)(v24 + 8);
        goto LABEL_34;
      }
      if ( (a6 & 3) == 0 && !EfspOnlineEncryptionAccessCheck(SecurityDescriptor, 0, v28, v40[2], v26) )
        goto LABEL_39;
      LODWORD(v23) = EfsSetEncrypt((unsigned int)v40, a5, a9, a11, v26, a17, (__int64)a19, a20);
LABEL_35:
      EfspReleaseFsCtlData(v40);
      return (unsigned int)v23;
    }
LABEL_41:
    if ( (a6 & 0x12) == 0 )
      goto LABEL_39;
    if ( v24 )
      v23 = *(_QWORD *)(v24 + 8);
LABEL_34:
    LODWORD(v23) = SetEfsData((unsigned int)v40, a7, a9, a11, v23, a20);
    goto LABEL_35;
  }
  if ( v31 <= 6 )
    goto LABEL_64;
  if ( v31 == 7 )
  {
    EfspReleaseFsCtlData(v40);
    return v29;
  }
  if ( v31 <= 9 )
  {
LABEL_64:
    if ( (a7 & 1) != 0 )
      goto LABEL_14;
    if ( (a6 & 2) == 0 && !EfspOnlineEncryptionAccessCheck(SecurityDescriptor, v31, v28, v40[2], v26) )
      goto LABEL_39;
    LOBYTE(v30) = v26;
    LODWORD(v23) = EfsModifyEfsState(v31, a9, a11, v30);
    goto LABEL_35;
  }
  v32 = v31 == 10;
LABEL_49:
  if ( !v32 )
    goto LABEL_17;
  v33 = v42;
  if ( !v42 || *a4 < 4u )
  {
    EfspReleaseFsCtlData(v40);
    return 3221225485LL;
  }
  if ( (a5 & 2) == 0 )
    goto LABEL_17;
  LOBYTE(v28) = v31 == 10;
  EfsData = EfsReadEfsData(a9, a11, v28, (unsigned int)&P, (__int64)Size, (__int64)&v37);
  EfspReleaseFsCtlData(v40);
  switch ( v37 )
  {
    case 0x10000:
      Size[1] = 0;
      v35 = Size[0];
      if ( Size[0] > *a4 )
      {
        *v33 = Size[0];
        *a4 = 4;
        ExFreePoolWithTag(P, 0);
        return 3221225507LL;
      }
      v36 = P;
      memmove(v33, P, Size[0]);
      *a4 = v35;
      ExFreePoolWithTag(v36, 0);
      return (unsigned int)v23;
    case 0x200:
      return (unsigned int)-1073741167;
    case 0x1000:
      return (unsigned int)-1073741808;
  }
  return EfsData;
}
