/*
 * XREFs of ?_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z @ 0x1803A9090
 * Callers:
 *     ?SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ @ 0x1803A5118 (-SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ.c)
 *     ?_ProcessRotationEvent@InputDialMenuStateModel@@AEAAJH@Z @ 0x1803A824C (-_ProcessRotationEvent@InputDialMenuStateModel@@AEAAJH@Z.c)
 * Callees:
 *     ?empty@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NXZ @ 0x18002A014 (-empty@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_NXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180085854 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180085904 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x180272FA0 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180272FD0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$ToolUsed@PEBGPEBGPEBGAEA_N@InputDialTelemetry@InputDial@@SAX$$QEAPEBG00AEA_N@Z @ 0x1803A2AF4 (--$ToolUsed@PEBGPEBGPEBGAEA_N@InputDialTelemetry@InputDial@@SAX$$QEAPEBG00AEA_N@Z.c)
 *     ??$ToolUsedCount@AEAI@InputDialTelemetry@InputDial@@SAXAEAI@Z @ 0x1803A2BF0 (--$ToolUsedCount@AEAI@InputDialTelemetry@InputDial@@SAXAEAI@Z.c)
 *     ??4InputDialToolInfo@@QEAAAEAU0@AEBU0@@Z @ 0x1803A3808 (--4InputDialToolInfo@@QEAAAEAU0@AEBU0@@Z.c)
 *     ?FindLastPathSegment@wil@@YAPEBGPEBG@Z @ 0x1803A43C8 (-FindLastPathSegment@wil@@YAPEBGPEBG@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@I@Z @ 0x1803A94E0 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@I@Z.c)
 */

__int64 __fastcall InputDialMenuStateModel::_UpdateToolUsedTelemetry(InputDialMenuStateModel *this, char a2)
{
  char v2; // r12
  InputDialMenuStateModel *v3; // rdi
  WCHAR *v4; // r14
  char *v5; // r15
  const unsigned __int16 *v6; // rdx
  const WCHAR *v7; // rcx
  const WCHAR *LastPathSegment; // rax
  const WCHAR *v9; // rbx
  char v10; // r13
  const WCHAR *v11; // rax
  __int64 v12; // rax
  const WCHAR *v13; // rax
  const char *v14; // r9
  LPCWSTR v16; // [rsp+20h] [rbp-78h] BYREF
  LPCWSTR v17; // [rsp+28h] [rbp-70h] BYREF
  __int64 v18; // [rsp+30h] [rbp-68h] BYREF
  InputDialMenuStateModel *v19; // [rsp+38h] [rbp-60h]
  __int64 v20; // [rsp+40h] [rbp-58h]
  _QWORD v21[4]; // [rsp+48h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v20 = -2LL;
  v2 = a2;
  v3 = this;
  v19 = this;
  if ( a2 || !*((_BYTE *)this + 536) || (unsigned int)(*((_DWORD *)this + 136) - 1) <= 1 )
  {
    v4 = (WCHAR *)((char *)this + 504);
    v5 = (char *)this + 376;
    if ( (unsigned int)std::wstring::compare((__int64)this + 376, (__int64)this + 504)
      || *((_DWORD *)v5 + 10) != *((_DWORD *)v4 + 10)
      || v5[32] != *((_BYTE *)v4 + 32)
      || *((_BYTE *)v3 + 624)
      || !*((_QWORD *)v3 + 49) )
    {
      *((_BYTE *)v3 + 624) = 0;
      if ( *((_QWORD *)v3 + 49) )
      {
        InputDial::InputDialTelemetry::ToolUsedCount<unsigned int &>((int *)v3 + 123);
        *((_DWORD *)v3 + 123) = 0;
      }
      try
      {
        if ( std::wstring::empty((__int64)v4) )
          std::wstring::assign(v4, (unsigned __int64)L"Global");
        if ( *((_QWORD *)v4 + 3) < 8uLL )
          v7 = v4;
        else
          v7 = *(const WCHAR **)v4;
        LastPathSegment = wil::FindLastPathSegment(v7, v6);
        v9 = LastPathSegment;
        if ( !LastPathSegment || (v10 = 0, !*LastPathSegment) )
          v10 = 1;
        v11 = (const WCHAR *)((char *)v3 + 584);
        if ( *((_QWORD *)v3 + 76) >= 8uLL )
          v11 = *(const WCHAR **)v11;
        v17 = v11;
        v12 = std::to_wstring(v21, *((unsigned int *)v3 + 136));
        if ( *(_QWORD *)(v12 + 24) >= 8uLL )
          v12 = *(_QWORD *)v12;
        v18 = v12;
        if ( v10 )
        {
          if ( *((_QWORD *)v4 + 3) < 8uLL )
            v13 = v4;
          else
            v13 = *(const WCHAR **)v4;
          v16 = v13;
        }
        else
        {
          v16 = v9;
        }
        InputDial::InputDialTelemetry::ToolUsed<unsigned short const *,unsigned short const *,unsigned short const *,bool &>(
          &v16,
          (LPCWSTR *)&v18,
          &v17,
          (unsigned __int8 *)v3 + 536);
        std::wstring::_Tidy(v21, 1, 0LL);
        std::wstring::operator=((__int64)v5, v4);
        v5[32] = *((_BYTE *)v4 + 32);
        InputDialToolInfo::operator=((_DWORD *)v5 + 10, (__int64)(v4 + 20));
        *((_DWORD *)v5 + 28) = *((_DWORD *)v4 + 28);
        *((_DWORD *)v5 + 29) = *((_DWORD *)v4 + 29);
        v5[120] = *((_BYTE *)v4 + 120);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x49B,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
          v14);
        v2 = a2;
        v3 = v19;
      }
    }
    if ( v2 )
      ++*((_DWORD *)v3 + 123);
  }
  return 0LL;
}
