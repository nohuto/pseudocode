/*
 * XREFs of EfspValidateAndParseFsctl @ 0x1C02053B0
 * Callers:
 *     EfsDeleteContextOnError @ 0x1C0204640 (EfsDeleteContextOnError.c)
 *     EfsFileControl @ 0x1C0204700 (EfsFileControl.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     memcmp @ 0x1C0027630 (memcmp.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     EvaluateCurrentState @ 0x1C003462C (EvaluateCurrentState.c)
 */

__int64 __fastcall EfspValidateAndParseFsctl(__int64 a1, unsigned int a2, _BYTE *a3, _DWORD *a4)
{
  unsigned int v7; // r13d
  unsigned int *PoolWithQuotaTag; // r14
  int v9; // edi
  char v10; // bl
  unsigned int v11; // esi
  _DWORD *v12; // rcx
  const void *v13; // rdx
  unsigned int v14; // eax
  int v15; // ecx
  int v16; // r12d
  int v17; // eax
  unsigned __int64 v18; // rdx
  int v19; // r8d
  unsigned int *v20; // rcx
  unsigned int v21; // edx
  __int64 v22; // rdx
  unsigned __int64 v23; // rax
  char Buf1; // [rsp+58h] [rbp-50h] BYREF
  __int64 v27; // [rsp+59h] [rbp-4Fh]
  int v28; // [rsp+61h] [rbp-47h]
  __int16 v29; // [rsp+65h] [rbp-43h]
  char v30; // [rsp+67h] [rbp-41h]

  v7 = 0;
  PoolWithQuotaTag = 0LL;
  v9 = 0;
  Buf1 = 0;
  v27 = 0LL;
  v28 = 0;
  v29 = 0;
  v30 = 0;
  v10 = 0;
  memset(a4, 0, 0x30uLL);
  if ( a2 >= 0x20 && *(_WORD *)(a1 + 4) == 21327 )
  {
    v10 = 1;
    *a3 = 1;
  }
  if ( v10 )
  {
    if ( a2 < 0x20 )
    {
LABEL_6:
      v9 = -1073741808;
      goto LABEL_71;
    }
    v11 = a2 - 32;
  }
  else
  {
    if ( a2 < 0x10 )
      goto LABEL_6;
    v11 = a2 - 16;
  }
  if ( v11 )
  {
    if ( (v11 & 0xF) != 0 )
      goto LABEL_6;
    PoolWithQuotaTag = (unsigned int *)ExAllocatePoolWithQuotaTag((POOL_TYPE)520, v11, 0x63736645u);
    if ( !PoolWithQuotaTag )
    {
      v9 = -1073741670;
      goto LABEL_71;
    }
  }
  v12 = (_DWORD *)(a1 + 16);
  if ( !v10 )
    v12 = (_DWORD *)a1;
  *a4 = *v12;
  a4[1] = v12[1];
  a4[2] = v12[2];
  if ( v12[3] == v11 )
  {
    if ( v11 )
    {
      v13 = (const void *)(a1 + 32);
      if ( !v10 )
        v13 = (const void *)(a1 + 16);
      memmove(PoolWithQuotaTag, v13, v11);
    }
  }
  else
  {
    v9 = -1073741808;
  }
  if ( v9 < 0 )
    goto LABEL_71;
  v14 = a4[1];
  if ( !v14 )
  {
    v17 = a4[2];
    if ( v17 == 1 )
      goto LABEL_32;
    if ( v17 != 2 )
    {
      if ( v17 != 3 )
      {
        if ( v17 != 4 && v17 != -2147483646 )
        {
          if ( v17 == -2147483645 )
          {
            v16 = 2;
LABEL_63:
            if ( v11 < 0xC )
              goto LABEL_41;
            v7 = *PoolWithQuotaTag;
            *((_QWORD *)a4 + 2) = PoolWithQuotaTag;
            goto LABEL_65;
          }
          if ( v17 != -2147483644 )
            goto LABEL_41;
        }
        goto LABEL_43;
      }
LABEL_32:
      v16 = 3;
      goto LABEL_44;
    }
    goto LABEL_43;
  }
  if ( v14 == 1 )
    goto LABEL_29;
  if ( v14 <= 3 )
  {
LABEL_43:
    v16 = 0;
    goto LABEL_44;
  }
  if ( v14 != 4 )
  {
    if ( v14 - 5 > 2 )
      goto LABEL_41;
    goto LABEL_43;
  }
LABEL_29:
  v15 = a4[2];
  if ( (v15 & 1) == 0 )
  {
    v16 = 1;
    goto LABEL_44;
  }
  v16 = 2;
  if ( v14 == 1 || (v15 & 2) != 0 )
    goto LABEL_32;
LABEL_44:
  switch ( v16 )
  {
    case 3:
      if ( v11 >= 0x20 )
      {
        if ( EvaluateCurrentState((_DWORD **)&g_Feature_1112246585_62835726_FeatureDescriptorDetails) )
        {
          if ( v11 < 0x2C )
            goto LABEL_41;
          v18 = *PoolWithQuotaTag;
          if ( (unsigned int)v18 > 0x420 )
            goto LABEL_41;
          if ( v18 > (unsigned __int64)v11 - 44 )
            goto LABEL_41;
          v19 = v18 + 32;
          v20 = (unsigned int *)((char *)PoolWithQuotaTag + (unsigned int)(v18 + 32));
          v21 = *v20;
          if ( *v20 < 8 || v21 > v11 - v19 )
            goto LABEL_41;
          v7 = v21 + v19;
          goto LABEL_55;
        }
        v22 = *PoolWithQuotaTag;
        if ( v11 >= (unsigned __int64)(v22 + 44) )
        {
          v20 = (unsigned int *)((char *)PoolWithQuotaTag + v22 + 32);
          v7 = v22 + *v20 + 32;
LABEL_55:
          *((_QWORD *)a4 + 3) = PoolWithQuotaTag;
          *((_QWORD *)a4 + 2) = v20;
          break;
        }
      }
LABEL_41:
      v9 = -1073741808;
      goto LABEL_71;
    case 1:
      if ( v11 < 0x20 )
        goto LABEL_41;
      if ( EvaluateCurrentState((_DWORD **)&g_Feature_1112246585_62835726_FeatureDescriptorDetails) )
      {
        v23 = *PoolWithQuotaTag;
        if ( (unsigned int)v23 > 0x420 || v23 > (unsigned __int64)v11 - 32 )
          goto LABEL_41;
      }
      v7 = *PoolWithQuotaTag + 32;
      *((_QWORD *)a4 + 3) = PoolWithQuotaTag;
      break;
    case 2:
      goto LABEL_63;
  }
LABEL_65:
  if ( v7
    && (v7 > v11
     || ((v7 + 15) & 0xFFFFFFF0) != v11
     || v11 - v7 > 0x10
     || memcmp(&Buf1, (char *)PoolWithQuotaTag + v7, v11 - v7)) )
  {
    goto LABEL_41;
  }
  *((_QWORD *)a4 + 4) = PoolWithQuotaTag;
  PoolWithQuotaTag = 0LL;
  a4[10] = v11;
  a4[3] = v16;
LABEL_71:
  if ( PoolWithQuotaTag )
    ExFreePoolWithTag(PoolWithQuotaTag, 0);
  return (unsigned int)v9;
}
