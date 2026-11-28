/*
 * XREFs of sub_1803663E0 @ 0x1803663E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803663E0(_QWORD *a1, IStream *a2)
{
  HRESULT v4; // ebx
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // rsi
  unsigned __int64 v8; // [rsp+20h] [rbp-10h] BYREF
  __int64 v9; // [rsp+60h] [rbp+30h] BYREF
  unsigned __int64 pv; // [rsp+78h] [rbp+48h] BYREF

  pv = a1[9];
  v4 = IStream_Write(a2, &pv, 8u);
  if ( v4 >= 0 )
  {
    v5 = 0LL;
    do
    {
      if ( v5 >= pv )
        break;
      v9 = 0LL;
      sub_180008184(&v9);
      v4 = (***(__int64 (__fastcall ****)(_QWORD, _DWORD *, __int64 *))(a1[8] + 8 * v5))(
             *(_QWORD *)(a1[8] + 8 * v5),
             dword_1806BB128,
             &v9);
      if ( v4 >= 0 )
        v4 = (*(__int64 (__fastcall **)(__int64, IStream *, _QWORD))(*(_QWORD *)v9 + 48LL))(v9, a2, 0LL);
      sub_180008184(&v9);
      ++v5;
    }
    while ( v4 >= 0 );
    if ( v4 >= 0 )
    {
      v8 = a1[13];
      v4 = IStream_Write(a2, &v8, 8u);
      if ( v4 >= 0 )
      {
        v6 = 0LL;
        do
        {
          if ( v6 >= v8 )
            break;
          v9 = 0LL;
          sub_180008184(&v9);
          v4 = (***(__int64 (__fastcall ****)(_QWORD, _DWORD *, __int64 *))(a1[12] + 8 * v6))(
                 *(_QWORD *)(a1[12] + 8 * v6),
                 dword_1806BB128,
                 &v9);
          if ( v4 >= 0 )
            v4 = (*(__int64 (__fastcall **)(__int64, IStream *, _QWORD))(*(_QWORD *)v9 + 48LL))(v9, a2, 0LL);
          sub_180008184(&v9);
          ++v6;
        }
        while ( v4 >= 0 );
      }
    }
  }
  return (unsigned int)v4;
}
