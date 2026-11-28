/*
 * XREFs of EfspValidateAndParseFsctl @ 0x1C01EE0B0
 * Callers:
 *     EfsDeleteContextOnError @ 0x1C01ED3C0 (EfsDeleteContextOnError.c)
 *     EfsFileControl @ 0x1C01ED480 (EfsFileControl.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memcmp @ 0x1C0028D90 (memcmp.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 */

__int64 __fastcall EfspValidateAndParseFsctl(__int64 a1, unsigned int a2, _BYTE *a3, _DWORD *a4)
{
  unsigned int v6; // r15d
  _DWORD *PoolWithQuotaTag; // rsi
  int v8; // r13d
  int v9; // ebx
  char v10; // r12
  _DWORD *v11; // rdx
  unsigned int v12; // edi
  _DWORD *v13; // rcx
  const void *v14; // rdx
  unsigned int v15; // eax
  int v16; // ecx
  int v17; // eax
  __int64 v18; // rdx
  _DWORD *v19; // rcx
  char Buf1; // [rsp+68h] [rbp-50h] BYREF
  __int64 v24; // [rsp+69h] [rbp-4Fh]
  int v25; // [rsp+71h] [rbp-47h]
  __int16 v26; // [rsp+75h] [rbp-43h]
  char v27; // [rsp+77h] [rbp-41h]

  v6 = 0;
  PoolWithQuotaTag = 0LL;
  v8 = 0;
  v9 = 0;
  Buf1 = 0;
  v24 = 0LL;
  v25 = 0;
  v26 = 0;
  v27 = 0;
  v10 = 0;
  memset(a4, 0, 0x30uLL);
  v11 = (_DWORD *)a1;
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
      goto LABEL_62;
    }
    v12 = a2 - 32;
  }
  else
  {
    if ( a2 < 0x10 )
      goto LABEL_6;
    v12 = a2 - 16;
  }
  if ( v12 )
  {
    if ( (v12 & 0xF) != 0 )
      goto LABEL_6;
    PoolWithQuotaTag = ExAllocatePoolWithQuotaTag((POOL_TYPE)520, v12, 0x63736645u);
    if ( !PoolWithQuotaTag )
    {
      v9 = -1073741670;
      goto LABEL_62;
    }
    v11 = (_DWORD *)a1;
  }
  v13 = v11 + 4;
  if ( !v10 )
    v13 = v11;
  *a4 = *v13;
  a4[1] = v13[1];
  a4[2] = v13[2];
  if ( v13[3] == v12 )
  {
    if ( v12 )
    {
      if ( v10 )
        v14 = v11 + 8;
      else
        v14 = v11 + 4;
      memmove(PoolWithQuotaTag, v14, v12);
    }
  }
  else
  {
    v9 = -1073741808;
  }
  if ( v9 >= 0 )
  {
    v15 = a4[1];
    if ( v15 )
    {
      if ( v15 != 1 )
      {
        if ( v15 <= 3 )
          goto LABEL_46;
        if ( v15 != 4 )
        {
          if ( v15 - 5 > 2 )
            goto LABEL_6;
          goto LABEL_46;
        }
      }
      v16 = a4[2];
      if ( (v16 & 1) != 0 )
      {
        v8 = 2;
        if ( v15 != 1 && (v16 & 2) == 0 )
          goto LABEL_46;
        goto LABEL_45;
      }
      v8 = 1;
    }
    else
    {
      v17 = a4[2];
      switch ( v17 )
      {
        case 1:
          goto LABEL_45;
        case 2:
          goto LABEL_46;
        case 3:
LABEL_45:
          v8 = 3;
          goto LABEL_46;
      }
      if ( v17 != 4 && v17 != -2147483646 )
      {
        if ( v17 == -2147483645 )
        {
          v8 = 2;
          goto LABEL_54;
        }
        if ( v17 != -2147483644 )
          goto LABEL_6;
      }
    }
LABEL_46:
    if ( v8 == 3 )
    {
      if ( v12 < 0x20 )
        goto LABEL_6;
      v18 = (unsigned int)*PoolWithQuotaTag;
      if ( v12 < (unsigned __int64)(v18 + 44) )
        goto LABEL_6;
      v19 = (_DWORD *)((char *)PoolWithQuotaTag + v18 + 32);
      v6 = v18 + *v19 + 32;
      *((_QWORD *)a4 + 3) = PoolWithQuotaTag;
      *((_QWORD *)a4 + 2) = v19;
      goto LABEL_56;
    }
    if ( v8 == 1 )
    {
      if ( v12 < 0x20 )
        goto LABEL_6;
      v6 = *PoolWithQuotaTag + 32;
      *((_QWORD *)a4 + 3) = PoolWithQuotaTag;
      goto LABEL_56;
    }
    if ( v8 != 2 )
    {
LABEL_56:
      if ( v6
        && (v6 > v12
         || ((v6 + 15) & 0xFFFFFFF0) != v12
         || v12 - v6 > 0x10
         || memcmp(&Buf1, (char *)PoolWithQuotaTag + v6, v12 - v6)) )
      {
        goto LABEL_6;
      }
      *((_QWORD *)a4 + 4) = PoolWithQuotaTag;
      PoolWithQuotaTag = 0LL;
      a4[10] = v12;
      a4[3] = v8;
      goto LABEL_62;
    }
LABEL_54:
    if ( v12 < 0xC )
      goto LABEL_6;
    v6 = *PoolWithQuotaTag;
    *((_QWORD *)a4 + 2) = PoolWithQuotaTag;
    goto LABEL_56;
  }
LABEL_62:
  if ( PoolWithQuotaTag )
    ExFreePoolWithTag(PoolWithQuotaTag, 0);
  return (unsigned int)v9;
}
