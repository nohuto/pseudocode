/*
 * XREFs of ?CurrentVirtualDesktopChanged@VirtualDesktopPersistence@@UEAAJPEAUIVirtualDesktop@@@Z @ 0x180039220
 * Callers:
 *     ?SwitchDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@@Z @ 0x180038F50 (-SwitchDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetID@CVirtualDesktop@@UEAAJPEAU_GUID@@@Z @ 0x180147740 (-GetID@CVirtualDesktop@@UEAAJPEAU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall VirtualDesktopPersistence::CurrentVirtualDesktopChanged(
        VirtualDesktopPersistence *this,
        struct IVirtualDesktop *a2)
{
  __int64 (__fastcall *v3)(CVirtualDesktop *__hidden, struct _GUID *); // rax
  int ID; // eax
  unsigned int v5; // ebx
  __int64 v6; // rax
  int v7; // eax
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  int v11; // [rsp+20h] [rbp-48h]
  struct _GUID v12; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v3 = *(__int64 (__fastcall **)(CVirtualDesktop *__hidden, struct _GUID *))(*(_QWORD *)a2 + 32LL);
  if ( v3 == CVirtualDesktop::GetID )
    ID = CVirtualDesktop::GetID(a2, &v12);
  else
    ID = v3(a2, &v12);
  v5 = ID;
  if ( ID < 0 )
  {
    v9 = (unsigned int)ID;
    v10 = 54LL;
  }
  else
  {
    v6 = *(_QWORD *)&v12.Data1 - 0x4658059A45DB96FFLL;
    if ( *(_QWORD *)&v12.Data1 == 0x4658059A45DB96FFLL )
      v6 = *(_QWORD *)v12.Data4 - 0x1012647F7CCD4687LL;
    if ( !v6 )
      return 0LL;
    v11 = 3;
    v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, const wchar_t *))(**((_QWORD **)this + 2) + 32LL))(
           *((_QWORD *)this + 2),
           0LL,
           0LL,
           L"CurrentVirtualDesktop");
    v5 = v7;
    if ( v7 >= 0 )
      return 0LL;
    v9 = (unsigned int)v7;
    v10 = 59LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
    (const char *)v9,
    v11);
  return v5;
}
