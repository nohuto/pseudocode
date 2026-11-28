/*
 * XREFs of ?SetViewResolution@CDisplayData@@UEAAJHPEAUtagPOINT@@@Z @ 0x1800DBC60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Instance@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@KAPEAV12@XZ @ 0x1800CA534 (-Instance@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@KAPEAV12@XZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800CA620 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?ResolutionChanged_@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEBAXIII@Z @ 0x1800DAD2C (-ResolutionChanged_@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEBAXIII@Z.c)
 */

__int64 __fastcall CDisplayData::SetViewResolution(CDisplayData *this, __int64 a2, struct tagPOINT *a3)
{
  unsigned int v4; // r14d
  int v6; // esi
  int v7; // eax
  LONG v8; // ecx
  __int64 v9; // rax
  LONG y; // edx
  __int64 (__fastcall *v11)(CDisplayData *, _QWORD, LONG *); // rax
  int v12; // ebx
  int v13; // edi
  wil::TraceLoggingProvider *v14; // rax
  DisplaySettingsTelemetry::CDisplaySettingsTelemetry *v15; // rcx
  LONG v17; // [rsp+30h] [rbp-20h] BYREF
  int v18; // [rsp+34h] [rbp-1Ch]
  LONG v19; // [rsp+38h] [rbp-18h] BYREF
  int v20; // [rsp+3Ch] [rbp-14h]
  LONG v21; // [rsp+40h] [rbp-10h]
  LONG v22; // [rsp+44h] [rbp-Ch]

  v4 = a2;
  v6 = (*(__int64 (__fastcall **)(CDisplayData *, __int64, LONG *, _QWORD))(*(_QWORD *)this + 152LL))(
         this,
         a2,
         &v17,
         0LL);
  if ( v6 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(CDisplayData *, _QWORD))(*(_QWORD *)this + 208LL))(this, v4);
    v8 = v17;
    if ( v7 == 2 && !v17 && !v18 )
    {
      v8 = 0x7FFFFFFF - a3->x;
      v17 = v8;
    }
    v9 = *(_QWORD *)this;
    v21 = v8 + a3->x;
    y = a3->y;
    v19 = v8;
    v11 = *(__int64 (__fastcall **)(CDisplayData *, _QWORD, LONG *))(v9 + 112);
    v22 = v18 + y;
    v20 = v18;
    v6 = v11(this, v4, &v19);
    if ( v6 >= 0 )
    {
      v12 = v22 - v20;
      v13 = v21 - v19;
      v14 = DisplaySettingsTelemetry::CDisplaySettingsTelemetry::Instance();
      if ( wil::TraceLoggingProvider::IsEnabled_(v14) )
      {
        DisplaySettingsTelemetry::CDisplaySettingsTelemetry::Instance();
        DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ResolutionChanged_(v15, v13, v12, v4);
      }
    }
  }
  return (unsigned int)v6;
}
