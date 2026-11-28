/*
 * XREFs of FsLibGetBadAddressRanges @ 0x1C0225A84
 * Callers:
 *     NtfsQueryBadRanges @ 0x1C01CBB2C (NtfsQueryBadRanges.c)
 * Callees:
 *     FsLibIssueDeviceIoControl @ 0x1C0227E20 (FsLibIssueDeviceIoControl.c)
 */

__int64 __fastcall FsLibGetBadAddressRanges(
        int a1,
        __int64 a2,
        unsigned __int64 a3,
        unsigned int a4,
        _DWORD *a5,
        int a6,
        __int64 a7,
        unsigned int a8)
{
  unsigned int v8; // r12d
  unsigned __int64 v9; // r11
  char *v10; // rdx
  unsigned int v11; // edi
  __int64 v12; // rbx
  _DWORD *Src; // rsi
  __int64 v14; // r13
  unsigned int v15; // r9d
  __int64 v16; // r10
  __int64 v17; // r15
  unsigned int i; // r14d
  unsigned int v19; // edx
  int v20; // eax
  bool v21; // zf
  unsigned int v22; // r11d
  unsigned int v23; // r15d
  __int64 v24; // r12
  unsigned __int64 v25; // r10
  bool v26; // zf
  __int64 v27; // rax
  __int64 v28; // rdx
  int v30; // [rsp+20h] [rbp-C8h]
  size_t Size; // [rsp+30h] [rbp-B8h]
  __int64 v32; // [rsp+78h] [rbp-70h]
  char *v33; // [rsp+88h] [rbp-60h]
  unsigned int v34; // [rsp+A0h] [rbp-48h]
  __int64 v36; // [rsp+F8h] [rbp+10h] BYREF
  unsigned __int64 v37; // [rsp+100h] [rbp+18h]
  unsigned int v38; // [rsp+108h] [rbp+20h]

  v38 = a4;
  v37 = a3;
  v36 = a2;
  v8 = a4;
  v9 = a3;
  v10 = (char *)(((a8 - 16) * (unsigned __int128)0xAAAAAAAAAAAAAAABuLL) >> 64);
  v34 = (a8 - 16) / 0x18;
  if ( !a4 || a8 < 0x10 )
    return 3221225485LL;
  v11 = 0;
  v12 = 0LL;
  Src = a5;
  v14 = a7;
  while ( 1 )
  {
    v15 = 0;
    *Src = 28;
    Src[1] = -2147483624;
    Src[2] = 0;
    Src[3] = 0;
    Src[4] = 0;
    Src[5] = 32;
    v16 = 0LL;
    v17 = v12;
    for ( i = v11; i < v8 && (unsigned int)v16 < 0x3E; ++i )
    {
      LODWORD(v10) = 3 * i;
      *(_QWORD *)&Src[4 * v16 + 8] = v17 + *(_QWORD *)(v9 + 24LL * i + 8);
      LODWORD(a3) = 2 * v16;
      *(_QWORD *)&Src[4 * (unsigned int)v16 + 10] = *(_QWORD *)(v9 + 24LL * i + 16) - v17;
      v16 = (unsigned int)(v16 + 1);
      v17 = 0LL;
    }
    if ( !(_DWORD)v16 )
      goto LABEL_44;
    Src[6] = 16 * v16;
    LODWORD(Size) = 1024;
    v15 = FsLibIssueDeviceIoControl(a1, (int)v10, a3, 0, v30, Src, Size, Src, 1024, (__int64)&v36);
    if ( (int)(v15 + 0x80000000) >= 0 && v15 != -2147483643 )
      return v15;
    if ( (unsigned __int64)v36 < 0x24 )
      break;
    v19 = Src[8];
    a3 = (unsigned int)Src[7];
    if ( v36 < (unsigned __int64)((unsigned int)a3 + v19) || v19 < 0x10 )
      break;
    v20 = Src[3];
    if ( v20 >= 0 )
    {
      v21 = v20 == -2147483643;
    }
    else
    {
      v21 = v20 == -2147483643;
      if ( v20 != -2147483643 )
        return (unsigned int)Src[3];
    }
    if ( v21 )
      v15 = -2147483643;
    v10 = (char *)Src + a3;
    v33 = (char *)Src + a3;
    if ( (*(_DWORD *)((char *)Src + a3 + 4) & 1) != 0 )
    {
      v11 = i;
      v12 = v17;
      v9 = v37;
    }
    else
    {
      v22 = *(_DWORD *)(v14 + 4);
      v23 = 0;
      v24 = 0LL;
      while ( v11 < i )
      {
        v25 = *(_QWORD *)(v37 + 24LL * v11 + 16) - v12;
        while ( 1 )
        {
          v26 = v23 == *((_DWORD *)v10 + 3);
          if ( v23 >= *((_DWORD *)v10 + 3) )
            break;
          a3 = v25;
          if ( *(_QWORD *)&v10[16 * v23 + 16] - v24 < v25 )
            a3 = *(_QWORD *)&v10[16 * v23 + 16] - v24;
          if ( a3 && (*(_DWORD *)&v10[16 * v23 + 24] & 1) != 0 )
          {
            v27 = v22 - 1;
            if ( v22
              && (v32 = *(_QWORD *)(v14 + 24 * v27 + 32),
                  *(_QWORD *)(v14 + 24 * v27 + 24) + v32 == v12 + *(_QWORD *)(v37 + 24LL * v11)) )
            {
              *(_QWORD *)(v14 + 24 * v27 + 32) = a3 + v32;
            }
            else
            {
              if ( v22 >= v34 )
              {
                *(_QWORD *)(v14 + 8) = v12 + *(_QWORD *)(v37 + 24LL * v11);
                *(_DWORD *)(v14 + 4) = v34;
                return (unsigned int)-2147483643;
              }
              v28 = 3LL * v22;
              *(_QWORD *)(v14 + 8 * v28 + 24) = v12 + *(_QWORD *)(v37 + 24LL * v11);
              *(_QWORD *)(v14 + 8 * v28 + 32) = a3;
              *(_DWORD *)(v14 + 8 * v28 + 16) = 0;
              ++v22;
            }
            v10 = v33;
          }
          v12 += a3;
          v25 -= a3;
          if ( !v25 )
          {
            v24 += a3;
            v12 = 0LL;
            v26 = v23 == *((_DWORD *)v10 + 3);
            break;
          }
          v24 = 0LL;
          ++v23;
        }
        if ( v26 )
          break;
        ++v11;
      }
      *(_DWORD *)(v14 + 4) = v22;
      v9 = v37;
      v8 = v38;
    }
LABEL_44:
    if ( v15 != -2147483643 && i >= v8 )
      return v15;
  }
  return (unsigned int)-1073741822;
}
