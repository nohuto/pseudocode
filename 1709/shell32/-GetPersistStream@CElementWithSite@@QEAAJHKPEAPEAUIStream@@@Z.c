/*
 * XREFs of ?GetPersistStream@CElementWithSite@@QEAAJHKPEAPEAUIStream@@@Z @ 0x180068804
 * Callers:
 *     ?LayoutInitialized@CDetailsContainer@@UEAAJXZ @ 0x180005600 (-LayoutInitialized@CDetailsContainer@@UEAAJXZ.c)
 *     ?LoadFromStream@CDUISizerElement@@QEAAJXZ @ 0x180069454 (-LoadFromStream@CDUISizerElement@@QEAAJXZ.c)
 *     ?SaveToStream@CDUISizerElement@@QEAAJXZ @ 0x180069614 (-SaveToStream@CDUISizerElement@@QEAAJXZ.c)
 *     ?_SaveSettings@CProperTreeModuleInner@@AEAAJXZ @ 0x18006A6E0 (-_SaveSettings@CProperTreeModuleInner@@AEAAJXZ.c)
 *     ?SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z @ 0x18006AC20 (-SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?_SaveToStream@CDetailsContainer@@AEAAJXZ @ 0x1803A45A4 (-_SaveToStream@CDetailsContainer@@AEAAJXZ.c)
 * Callees:
 *     ?GetPersistStream@CDUIViewFrame@@UEAAJHPEBG0KPEAPEAUIStream@@@Z @ 0x18006E440 (-GetPersistStream@CDUIViewFrame@@UEAAJHPEBG0KPEAPEAUIStream@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CElementWithSite::GetPersistStream(
        IUnknown **this,
        unsigned int a2,
        unsigned int a3,
        struct IStream **a4)
{
  int v8; // ebx
  __int64 v9; // rax
  const unsigned __int16 *v10; // rbx
  ATOM ID; // ax
  int (*v12)(CDUIViewFrame *__hidden, int, const unsigned __int16 *, const unsigned __int16 *, unsigned int, struct IStream **); // rax
  int PersistStream; // eax
  signed int LastError; // eax
  void *ppvOut; // [rsp+40h] [rbp-258h] BYREF
  WCHAR Buffer[264]; // [rsp+50h] [rbp-248h] BYREF

  *a4 = 0LL;
  v8 = IUnknown_QueryService(this[26], &IID_IFrameManager, &GUID_31e4fa78_02b4_419f_9430_7b7585237c77, &ppvOut);
  if ( v8 >= 0 )
  {
    v9 = ((__int64 (__fastcall *)(IUnknown **))(*this)[35].lpVtbl)(this);
    v10 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 64LL))(v9);
    ID = DirectUI::Element::GetID((DirectUI::Element *)this);
    if ( GetAtomNameW(ID, Buffer, 260) )
    {
      v12 = *(int (**)(CDUIViewFrame *__hidden, int, const unsigned __int16 *, const unsigned __int16 *, unsigned int, struct IStream **))(*(_QWORD *)ppvOut + 40LL);
      if ( v12 == CDUIViewFrame::GetPersistStream )
        PersistStream = CDUIViewFrame::GetPersistStream((CDUIViewFrame *)ppvOut, a2, v10, Buffer, a3, a4);
      else
        PersistStream = ((__int64 (__fastcall *)(void *, _QWORD, const unsigned __int16 *, WCHAR *, unsigned int, struct IStream **))v12)(
                          ppvOut,
                          a2,
                          v10,
                          Buffer,
                          a3,
                          a4);
      v8 = PersistStream;
    }
    else
    {
      LastError = GetLastError();
      v8 = LastError;
      if ( LastError > 0 )
        v8 = (unsigned __int16)LastError | 0x80070000;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v8;
}
