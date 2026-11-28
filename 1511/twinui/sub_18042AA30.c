/*
 * XREFs of sub_18042AA30 @ 0x18042AA30
 * Callers:
 *     sub_1801695B0 @ 0x1801695B0 (sub_1801695B0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180412828 @ 0x180412828 (sub_180412828.c)
 *     sub_180429144 @ 0x180429144 (sub_180429144.c)
 *     sub_18042B218 @ 0x18042B218 (sub_18042B218.c)
 */

__int64 __fastcall sub_18042AA30(__int64 a1, IStream *a2)
{
  signed int v4; // edi
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rax
  unsigned int v8; // eax
  unsigned int v9; // esi
  __int64 v10; // rcx
  __int64 v12; // [rsp+20h] [rbp-40h] BYREF
  unsigned int v13; // [rsp+28h] [rbp-38h] BYREF
  char v14; // [rsp+2Ch] [rbp-34h]
  __int64 v15; // [rsp+30h] [rbp-30h] BYREF
  PWSTR ppsz; // [rsp+38h] [rbp-28h] BYREF
  __int128 pv; // [rsp+40h] [rbp-20h] BYREF

  pv = xmmword_1805EE448;
  v4 = IStream_Read(a2, &pv, 0x10u);
  if ( v4 >= 0 )
  {
    ppsz = 0LL;
    v5 = pv - 0x46DFE5EAC87479D2LL;
    if ( (_QWORD)pv == 0x46DFE5EAC87479D2LL )
      v5 = *((_QWORD *)&pv + 1) + 0x70909BE8603CAD63LL;
    if ( v5 )
    {
      v4 = -2147024809;
    }
    else
    {
      CoTaskMemFree(0LL);
      v4 = IStream_ReadStr(a2, &ppsz);
      if ( v4 >= 0 )
      {
        v15 = 0LL;
        sub_180008184(&v15);
        v6 = 0LL;
        v14 = 0;
        v15 = 0LL;
        v4 = 0;
        sub_180429144(&v12);
        v7 = v12;
        if ( v12 )
        {
          v12 = 0LL;
          v6 = v7;
          v15 = v7;
        }
        else
        {
          v4 = -2147024882;
        }
        sub_180008184(&v12);
        if ( v4 >= 0 )
        {
          v13 = 0;
          v4 = IStream_Read(a2, &v13, 4u);
          v8 = v13;
          if ( v4 >= 0 )
            v4 = v13 > 0x3E8 ? 0x80004005 : 0;
          v9 = 0;
          if ( v4 >= 0 )
          {
            while ( v9 < v8 )
            {
              v12 = 0LL;
              sub_180008184(&v12);
              v4 = sub_18042B218(v10, a2, &v12);
              if ( v4 >= 0 )
                v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 104LL))(v6, v12);
              sub_180008184(&v12);
              ++v9;
              if ( v4 < 0 )
                goto LABEL_20;
              v8 = v13;
            }
            sub_180008184((__int64 *)(a1 + 32));
            v4 = sub_180412828((__int64)ppsz, *(_QWORD *)(a1 + 40), v6, (__int64 *)(a1 + 32));
          }
        }
LABEL_20:
        sub_180008184(&v15);
      }
    }
    CoTaskMemFree(ppsz);
  }
  return (unsigned int)v4;
}
