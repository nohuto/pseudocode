/*
 * XREFs of ?GetXuidsString@CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@5@_N1K@Z @ 0x1800D7A34
 * Callers:
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@23@AEAVCRingBufferEventStore@23@@Z @ 0x1800485C0 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@2.c)
 * Callees:
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003474C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180046ED0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _lambda_82b32b9f0bcebb18aba8c22d2f02df46_::operator() @ 0x1800D738C (_lambda_82b32b9f0bcebb18aba8c22d2f02df46_--operator().c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::CAsimovSharedPartAState::GetXuidsString(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3,
        char a4,
        char a5,
        int a6)
{
  __int64 v9; // rbx
  __int64 v10; // rdi
  unsigned int i; // esi
  char v13; // [rsp+28h] [rbp-39h] BYREF
  _QWORD v14[2]; // [rsp+30h] [rbp-31h] BYREF
  char v15; // [rsp+40h] [rbp-21h]
  char v16; // [rsp+41h] [rbp-20h]
  int v17; // [rsp+44h] [rbp-1Dh]
  int v18; // [rsp+48h] [rbp-19h]
  __int64 v19; // [rsp+50h] [rbp-11h]
  _QWORD v20[6]; // [rsp+58h] [rbp-9h] BYREF

  v19 = -2LL;
  v18 = 0;
  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v20);
  v13 = 1;
  v14[0] = v20;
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
      lambda_82b32b9f0bcebb18aba8c22d2f02df46_::operator()((__int64)v14, v9, 0);
      for ( i = 0; i < *(_DWORD *)(v9 + 32); ++i )
        lambda_82b32b9f0bcebb18aba8c22d2f02df46_::operator()((__int64)v14, v9, 1);
    }
    v9 += 40LL;
  }
  std::wstring::wstring(a2, v20);
  std::wstring::_Tidy_deallocate_only((__int64)v20);
  return a2;
}
