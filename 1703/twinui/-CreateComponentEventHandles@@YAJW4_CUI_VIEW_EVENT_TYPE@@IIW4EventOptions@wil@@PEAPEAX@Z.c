/*
 * XREFs of ?CreateComponentEventHandles@@YAJW4_CUI_VIEW_EVENT_TYPE@@IIW4EventOptions@wil@@PEAPEAX@Z @ 0x180127178
 * Callers:
 *     ?_CreateComponentEventHandles@ComponentUIPlugin@@AEAAJKI@Z @ 0x1800209D0 (-_CreateComponentEventHandles@ComponentUIPlugin@@AEAAJKI@Z.c)
 * Callees:
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x180032A54 (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180033C1C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800BC9CC (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

__int64 __fastcall CreateComponentEventHandles(
        _CUI_VIEW_EVENT_TYPE eventType,
        unsigned int hostPid,
        unsigned int componentVid,
        wil::EventOptions eventOption,
        void **event)
{
  void *m_ptr; // rbx
  int v7; // ecx
  unsigned int v8; // edi
  int v9; // eax
  _SECURITY_ATTRIBUTES *v10; // r9
  HRESULT v11; // eax
  wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__cdecl*)(void *),&wil::details::CloseHandle,wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t> >,wil::err_returncode_policy> > eventHandle; // [rsp+30h] [rbp-108h] BYREF
  wchar_t eventName[104]; // [rsp+40h] [rbp-F8h] BYREF
  void *retaddr; // [rsp+138h] [rbp+0h]

  m_ptr = 0LL;
  eventHandle.m_ptr = 0LL;
  if ( eventType )
  {
    v7 = eventType - 1;
    if ( v7 )
    {
      if ( v7 != 1 )
      {
        v8 = -2147023728;
LABEL_9:
        wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x19u, "internal\\onecoreuapshell\\inc\\cuihelper.h", v8);
        goto LABEL_13;
      }
      v9 = StringCchPrintfW(eventName, 0x64uLL, L"CUIModalDialogEvent!%I32X!%I32X", hostPid, componentVid);
    }
    else
    {
      v9 = StringCchPrintfW(eventName, 0x64uLL, L"CUIWindowCloseEvent!%I32X!%I32X", hostPid, componentVid);
    }
  }
  else
  {
    v9 = StringCchPrintfW(eventName, 0x64uLL, L"CUIWindowReadyEvent!%I32X!%I32X", hostPid, componentVid);
  }
  v8 = v9;
  if ( v9 < 0 )
    goto LABEL_9;
  v11 = wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::create(
          &eventHandle,
          eventOption,
          eventName,
          v10);
  v8 = v11;
  if ( v11 >= 0 )
  {
    v8 = 0;
    *event = eventHandle.m_ptr;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x1Au, "internal\\onecoreuapshell\\inc\\cuihelper.h", v11);
    m_ptr = eventHandle.m_ptr;
  }
LABEL_13:
  if ( m_ptr )
    wil::details::CloseHandle(m_ptr);
  return v8;
}
