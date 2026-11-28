/*
 * XREFs of ?DisplaySettingsChange@CAltTabViewHost@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180425AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DismissView@?$CMultitaskingViewHostBase@UIAltTabViewHost@@@@UEAAJXZ @ 0x18014E2A0 (-DismissView@-$CMultitaskingViewHostBase@UIAltTabViewHost@@@@UEAAJXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAltTabViewHost::DisplaySettingsChange(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // rdx
  unsigned int v7; // ebx
  __int64 v8; // r9
  __int64 v10; // rdx
  int v11; // eax
  unsigned int v12; // edi
  __int64 v13; // rdx
  int v14; // eax
  int v15; // eax
  __int64 v16; // rcx
  int v17; // eax
  int v18; // [rsp+20h] [rbp-38h] BYREF
  int v19; // [rsp+24h] [rbp-34h] BYREF
  _QWORD v20[2]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( !*(_QWORD *)(a1 + 136) )
  {
    v6 = 263LL;
LABEL_3:
    v7 = -2147023728;
    v8 = 2147943568LL;
    goto LABEL_4;
  }
  v10 = *(_QWORD *)(a1 + 152);
  if ( !v10 )
  {
    v6 = 264LL;
    goto LABEL_3;
  }
  v11 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a2 + 96LL))(a2, v10, &v19);
  v12 = v11;
  if ( v11 < 0 )
  {
    v13 = 267LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\alttabviewhost.cpp",
      (const char *)(unsigned int)v11);
    return v12;
  }
  if ( v19 )
  {
    v18 = 1;
    if ( (a3 & 0x20) != 0 )
    {
      v14 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 48LL))(a2, &v18);
      if ( v14 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x110,
          (__int64)"shell\\twinui\\multitaskingview\\lib\\alttabviewhost.cpp",
          (const char *)(unsigned int)v14);
LABEL_16:
        v15 = CMultitaskingViewHostBase<IAltTabViewHost>::DismissView((CAltTabViewHost *)(a1 - 8));
        v7 = v15;
        if ( v15 >= 0 )
          return v7;
        v8 = (unsigned int)v15;
        v6 = 275LL;
LABEL_4:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v6,
          (__int64)"shell\\twinui\\multitaskingview\\lib\\alttabviewhost.cpp",
          (const char *)v8);
        return v7;
      }
      if ( !v18 )
        goto LABEL_16;
    }
    if ( (a3 & 0x10) != 0 )
    {
      v16 = *(_QWORD *)(a1 + 152);
      v20[0] = 0LL;
      v20[1] = 0LL;
      v11 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v16 + 88LL))(v16, v20);
      v12 = v11;
      if ( v11 < 0 )
      {
        v13 = 281LL;
        goto LABEL_10;
      }
      v17 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD *))(**(_QWORD **)(a1 + 136) + 72LL))(
              *(_QWORD *)(a1 + 136),
              0LL,
              v20);
      v7 = v17;
      if ( v17 < 0 )
      {
        v8 = (unsigned int)v17;
        v6 = 282LL;
        goto LABEL_4;
      }
    }
  }
  return 0LL;
}
