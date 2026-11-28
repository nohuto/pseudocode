/*
 * XREFs of ?SetItemPosition@CListViewHost@@UEAAJHUtagPOINT@@@Z @ 0x18005ADC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x18005DD5C (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x18005ECE4 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18005F050 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ @ 0x180061830 (-InternalRelease@-$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::SetItemPosition(CListViewHost *this, unsigned int a2, struct tagPOINT a3)
{
  int Item; // eax
  unsigned int v6; // ebx
  int v7; // eax
  bool v8; // zf
  __int64 v10; // rdx
  __int64 v11; // [rsp+20h] [rbp-30h] BYREF
  int v12; // [rsp+2Ch] [rbp-24h]
  __int64 v13; // [rsp+30h] [rbp-20h] BYREF
  struct IItem *v14; // [rsp+38h] [rbp-18h] BYREF
  struct tagPOINT v15; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v14 = 0LL;
  v15 = a3;
  Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease(&v14);
  Item = CListViewHost::_GetItem((CListViewHost *)((char *)this - 16), a2, &v14);
  v6 = Item;
  if ( Item < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x14DF,
      (unsigned int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)Item,
      v11);
    goto LABEL_11;
  }
  v13 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
  v7 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 109))(
         *((_QWORD *)this + 109),
         &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac,
         &v13);
  v6 = v7;
  if ( v7 < 0 )
  {
    v10 = 5346LL;
  }
  else
  {
    v7 = (*(__int64 (__fastcall **)(__int64, struct IItem *, struct tagPOINT *))(*(_QWORD *)v13 + 40LL))(v13, v14, &v15);
    v6 = v7;
    if ( v7 >= 0 )
    {
      if ( CListViewHost::IsDesktopMultipleWorkAreasAware((CListViewHost *)((char *)this - 16)) )
      {
        wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)&v11);
        v8 = *((_BYTE *)this + 760) == 0;
        *((_BYTE *)this + 762) = 1;
        if ( !v8 )
        {
          SetTimer(*((HWND *)this + 100), 1uLL, 0xFAu, 0LL);
          *((_BYTE *)this + 761) = 1;
        }
        if ( v11 )
          *(_DWORD *)(v11 + 16) = v12;
      }
      v6 = 0;
      goto LABEL_10;
    }
    v10 = 5348LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v10,
    (unsigned int)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)v7,
    v11);
LABEL_10:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
LABEL_11:
  Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease(&v14);
  return v6;
}
