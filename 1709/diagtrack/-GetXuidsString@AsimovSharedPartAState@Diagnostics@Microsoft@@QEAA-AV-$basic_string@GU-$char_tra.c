/*
 * XREFs of ?GetXuidsString@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@5@_N1K@Z @ 0x180048390
 * Callers:
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@AEAVRingBufferEventStore@23@@Z @ 0x18004AE38 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180030A24 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _lambda_48ba080070984f47922bff1d63cd1841_::operator() @ 0x180046258 (_lambda_48ba080070984f47922bff1d63cd1841_--operator().c)
 */

// Hidden C++ exception states: #wind=1
_OWORD *__fastcall Microsoft::Diagnostics::AsimovSharedPartAState::GetXuidsString(
        __int64 a1,
        _OWORD *a2,
        __int64 *a3,
        char a4,
        char a5,
        int a6)
{
  __int64 v9; // rbx
  __int64 v10; // r14
  unsigned int i; // edi
  char v13; // [rsp+20h] [rbp-60h] BYREF
  _QWORD v14[2]; // [rsp+28h] [rbp-58h] BYREF
  char v15; // [rsp+38h] [rbp-48h]
  char v16; // [rsp+39h] [rbp-47h]
  int v17; // [rsp+3Ch] [rbp-44h]
  __int64 v18; // [rsp+40h] [rbp-40h]
  __int128 v19; // [rsp+48h] [rbp-38h] BYREF
  __m128i si128; // [rsp+58h] [rbp-28h]

  v18 = -2LL;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&v19);
  v13 = 1;
  v14[0] = &v19;
  v14[1] = &v13;
  v15 = a4;
  v16 = a5;
  v17 = a6;
  v9 = *a3;
  v10 = a3[1];
  while ( v9 != v10 )
  {
    if ( *(_QWORD *)(v9 + 16) )
    {
      lambda_48ba080070984f47922bff1d63cd1841_::operator()((__int64)v14, (_QWORD *)v9, 0);
      for ( i = 0; i < *(_DWORD *)(v9 + 32); ++i )
        lambda_48ba080070984f47922bff1d63cd1841_::operator()((__int64)v14, (_QWORD *)v9, 1);
    }
    v9 += 40LL;
  }
  *a2 = v19;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v19) = 0;
  std::wstring::_Tidy_deallocate((__int64)&v19);
  return a2;
}
