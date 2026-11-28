/*
 * XREFs of ?SetValue@CInputTouchPadSetScrollDirection@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18018BF30
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18004DE1C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     _TlgKeywordOn @ 0x180072BF4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180072C18 (_TlgWrite.c)
 *     ?get@?$static_lazy@VSettingsHandlersLogging@@@details@wil@@QEAAPEAVSettingsHandlersLogging@@P6AXXZ@Z @ 0x18015D978 (-get@-$static_lazy@VSettingsHandlersLogging@@@details@wil@@QEAAPEAVSettingsHandlersLogging@@P6AX.c)
 *     ?_InitPossibleValues@CInputTouchPadSetScrollDirection@Input@SystemSettings@@AEAAJXZ @ 0x18018C688 (-_InitPossibleValues@CInputTouchPadSetScrollDirection@Input@SystemSettings@@AEAAJXZ.c)
 *     ?OnSettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x18018EFC8 (-OnSettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadSetScrollDirection::SetValue(
        SystemSettings::Input::CInputTouchPadSetScrollDirection *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  unsigned int v4; // esi
  __int64 v5; // rcx
  signed int inited; // ebx
  __int64 i; // rdi
  const WCHAR *v8; // rbx
  const WCHAR *StringRawBuffer; // rax
  SystemSettings::Input::CInputTouchPadSingleton *v10; // rcx
  const char *v11; // r9
  int v12; // eax
  const struct _TlgProvider_t *v13; // rcx
  const struct _TlgProvider_t *v14; // rcx
  signed int v16; // [rsp+30h] [rbp-29h] BYREF
  HSTRING string; // [rsp+38h] [rbp-21h] BYREF
  char pData[32]; // [rsp+40h] [rbp-19h] BYREF
  signed int *v19; // [rsp+60h] [rbp+7h]
  int v20; // [rsp+68h] [rbp+Fh]
  int v21; // [rsp+6Ch] [rbp+13h]
  HSTRING *p_string; // [rsp+70h] [rbp+17h]
  int v23; // [rsp+78h] [rbp+1Fh]
  int v24; // [rsp+7Ch] [rbp+23h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v4 = 2;
  inited = SystemSettings::Input::CInputTouchPadSetScrollDirection::_InitPossibleValues(this);
  if ( inited >= 0 )
  {
    inited = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(*(_QWORD *)a2 + 152LL))(
               a2,
               &string);
    if ( inited >= 0 )
    {
      for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
      {
        v8 = (const WCHAR *)*((_QWORD *)this + 3 * i + 31);
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        if ( CompareStringOrdinal(v8, -1, StringRawBuffer, -1, 0) == 2 )
        {
          v4 = i;
          break;
        }
      }
      inited = v4 >= 2 ? 0x80004005 : 0;
      if ( v4 < 2 )
      {
        HIDWORD(qword_1803BBDCC) = HIDWORD(qword_1803BBDCC) & 0xFFFFFFF7 | (v4 != 0 ? 8 : 0);
        if ( (unsigned int)SetPrecisionTouchPadConfiguration(&stru_1803BBDB8.Data4[4]) )
        {
          v12 = SystemSettings::Input::CInputTouchPadSingleton::OnSettingChanged(v10);
          inited = v12;
          if ( v12 >= 0 )
            inited = 0;
          else
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x71,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
              (const char *)(unsigned int)v12);
        }
        else
        {
          inited = wil::details::in1diag3::Return_GetLastError(
                     retaddr,
                     (void *)0x70,
                     (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
                     v11);
        }
      }
    }
  }
  v13 = (const struct _TlgProvider_t *)*((_QWORD *)wil::details::static_lazy<SettingsHandlersLogging>::get(
                                                     v5,
                                                     (void (__cdecl *)())lambda_744578c946b3f0b29c918a6862baead5_::_lambda_invoker_cdecl_)
                                       + 1);
  if ( *(_DWORD *)v13 > 5u && TlgKeywordOn(v13, 0x200000000000uLL) )
  {
    v21 = 0;
    v19 = &v16;
    v16 = inited;
    v20 = 4;
    v23 = 4;
    v24 = 0;
    LODWORD(string) = v4 != 0;
    p_string = &string;
    TlgWrite(v14, &unk_1802FE62B, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return (unsigned int)inited;
}
