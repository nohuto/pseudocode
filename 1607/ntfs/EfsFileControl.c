/*
 * XREFs of EfsFileControl @ 0x1C0204700
 * Callers:
 *     <none>
 * Callees:
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     EfspHasTCBPrivilege @ 0x1C020526C (EfspHasTCBPrivilege.c)
 *     EfspReleaseFsCtlData @ 0x1C0205360 (EfspReleaseFsCtlData.c)
 *     EfspValidateAndParseFsctl @ 0x1C02053B0 (EfspValidateAndParseFsctl.c)
 *     EfsDeleteEfsData @ 0x1C0206E48 (EfsDeleteEfsData.c)
 *     EfsModifyEfsState @ 0x1C02074CC (EfsModifyEfsState.c)
 *     EfsReadEfsData @ 0x1C02076D0 (EfsReadEfsData.c)
 *     EfsSetEncrypt @ 0x1C0207E78 (EfsSetEncrypt.c)
 *     SetEfsData @ 0x1C020899C (SetEfsData.c)
 */

__int64 __fastcall EfsFileControl(
        __int64 a1,
        unsigned int a2,
        _DWORD *a3,
        _DWORD *a4,
        int a5,
        char a6,
        unsigned int a7,
        int a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        _BYTE *a15,
        __int64 a16)
{
  __int64 v20; // rbx
  __int64 v21; // rdi
  _BYTE *v22; // rsi
  __int64 result; // rax
  unsigned int v24; // r15d
  __int64 v25; // rcx
  bool v26; // zf
  unsigned int EfsData; // edi
  int v28; // edi
  PVOID v29; // rsi
  __int64 v30; // [rsp+30h] [rbp-78h] BYREF
  int v31; // [rsp+38h] [rbp-70h]
  PVOID P; // [rsp+40h] [rbp-68h]
  _DWORD v33[14]; // [rsp+48h] [rbp-60h] BYREF
  char v34; // [rsp+B0h] [rbp+8h] BYREF

  v20 = 0LL;
  v30 = 0LL;
  memset(v33, 0, 0x30uLL);
  P = 0LL;
  v21 = 0LL;
  v34 = 0;
  if ( !a1 )
    return 3221225488LL;
  if ( !byte_1C007DA1C )
    return 3221225488LL;
  v22 = a15;
  if ( !a15 )
    return 3221225488LL;
  *a15 = 0;
  if ( *(_BYTE *)(a10 + 64) && !(unsigned __int8)EfspHasTCBPrivilege() )
    return 3221225506LL;
  result = EfspValidateAndParseFsctl(a1, a2, &v34, v33);
  v24 = result;
  if ( (int)result < 0 )
    return result;
  if ( v34 )
  {
    v21 = a1;
    *v22 = *(_BYTE *)(a1 + 6);
  }
  if ( a8 == 590039 )
  {
    if ( (a7 & 1) != 0 )
    {
LABEL_12:
      EfspReleaseFsCtlData(v33);
      return 3221225634LL;
    }
    v25 = v33[1];
    if ( !v33[1] )
    {
      v26 = v33[0] == (v33[2] & 0x7FFFFFFF);
      goto LABEL_15;
    }
    if ( v33[1] != 1 )
    {
      v26 = v33[1] == 4;
LABEL_15:
      if ( !v26 )
      {
LABEL_16:
        EfspReleaseFsCtlData(v33);
        return 3221225488LL;
      }
    }
  }
  else
  {
    v25 = v33[1];
  }
  switch ( (_DWORD)v25 )
  {
    case 0:
      if ( (a6 & 3) != 0 )
      {
        LODWORD(v20) = EfsSetEncrypt((unsigned int)v33, a5, a9, a11, a16);
        goto LABEL_54;
      }
      goto LABEL_57;
    case 1:
      if ( v21 )
        v20 = *(_QWORD *)(v21 + 8);
      goto LABEL_53;
    case 2:
      if ( (a7 & 1) != 0 )
        goto LABEL_12;
      if ( (a6 & 2) != 0 )
      {
        if ( a5 )
          goto LABEL_16;
        LODWORD(v20) = EfsDeleteEfsData(a9, a11);
        goto LABEL_54;
      }
      goto LABEL_57;
  }
  if ( (_DWORD)v25 != 3 )
  {
    if ( (_DWORD)v25 != 4 )
    {
      if ( (unsigned int)v25 > 6 )
      {
        if ( (_DWORD)v25 == 7 )
        {
          EfspReleaseFsCtlData(v33);
          return v24;
        }
        goto LABEL_16;
      }
      if ( (a7 & 1) != 0 )
        goto LABEL_12;
      if ( (a6 & 2) != 0 )
      {
        LODWORD(v20) = EfsModifyEfsState(v25, a9, a11);
LABEL_54:
        EfspReleaseFsCtlData(v33);
        return (unsigned int)v20;
      }
LABEL_57:
      EfspReleaseFsCtlData(v33);
      return 3221225506LL;
    }
    if ( (a6 & 0x12) == 0 )
      goto LABEL_57;
    if ( v21 )
      v20 = *(_QWORD *)(v21 + 8);
LABEL_53:
    LODWORD(v20) = SetEfsData(v33, a7, a9, a11, v20, a16);
    goto LABEL_54;
  }
  if ( !a3 || *a4 < 4u )
  {
    EfspReleaseFsCtlData(v33);
    return 3221225485LL;
  }
  if ( (a5 & 1) == 0 )
    goto LABEL_16;
  EfsData = EfsReadEfsData(a9, a11, (__int64)&v30);
  EfspReleaseFsCtlData(v33);
  if ( (_DWORD)v30 == 0x10000 )
  {
    v31 = 0;
    v28 = HIDWORD(v30);
    if ( HIDWORD(v30) > *a4 )
    {
      *a3 = HIDWORD(v30);
      *a4 = 4;
      ExFreePoolWithTag(P, 0);
      return 3221225507LL;
    }
    v29 = P;
    memmove(a3, P, HIDWORD(v30));
    *a4 = v28;
    ExFreePoolWithTag(v29, 0);
    return (unsigned int)v20;
  }
  if ( (_DWORD)v30 == 512 || (_DWORD)v30 == 4096 )
    return (unsigned int)-1073741808;
  return EfsData;
}
