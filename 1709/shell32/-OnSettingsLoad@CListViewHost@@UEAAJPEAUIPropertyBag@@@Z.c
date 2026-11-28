/*
 * XREFs of ?OnSettingsLoad@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z @ 0x18005D990
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18005F050 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReadStreamFromPropertyBag@IconLayoutEngine@@AEAAJXZ @ 0x1800602A8 (-ReadStreamFromPropertyBag@IconLayoutEngine@@AEAAJXZ.c)
 *     ??4?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@QEAAAEAV012@PEAUIPropertyBag@@@Z @ 0x1800618FC (--4-$ComPtr@UIPropertyBag@@@WRL@Microsoft@@QEAAAEAV012@PEAUIPropertyBag@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801A4FF8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 */

__int64 __fastcall CListViewHost::OnSettingsLoad(CListViewHost *this, struct IPropertyBag *a2)
{
  IconLayoutEngine *v4; // rdi
  char *v5; // rcx
  __int64 v6; // rbx
  int StreamFromPropertyBag; // eax
  int v8; // ebx
  int v10[2]; // [rsp+20h] [rbp-38h] BYREF
  int v11; // [rsp+2Ch] [rbp-2Ch]
  _QWORD v12[3]; // [rsp+30h] [rbp-28h] BYREF
  __int16 v13; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( (*((_BYTE *)this + 904) & 0x20) == 0 )
    return 0LL;
  v12[0] = retaddr;
  v12[1] = "shell\\shell32\\listviewhost.cpp";
  v12[2] = "OnSettingsLoad";
  v13 = 2296;
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v10);
  v4 = (CListViewHost *)((char *)this + 136);
  v5 = (char *)this + 368;
  v6 = *((_QWORD *)this + 46);
  Microsoft::WRL::ComPtr<IPropertyBag>::operator=(v5, a2);
  if ( v6
    || (StreamFromPropertyBag = IconLayoutEngine::ReadStreamFromPropertyBag(v4),
        v8 = StreamFromPropertyBag,
        StreamFromPropertyBag >= 0) )
  {
    v8 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x24,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)StreamFromPropertyBag,
      v10[0]);
  }
  if ( v8 < 0 )
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x8FB,
      (unsigned int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v8,
      v10[0]);
  else
    v8 = 0;
  if ( v8 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v8,
      (int)v10,
      (struct wil::ThreadErrorContext *)0x31C5E6,
      (unsigned int)v12,
      *(const struct DiagnosticsInfo **)v10);
  if ( *(_QWORD *)v10 )
    *(_DWORD *)(*(_QWORD *)v10 + 16LL) = v11;
  if ( v8 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x8FE,
    (unsigned int)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)v8,
    v10[0]);
  return (unsigned int)v8;
}
