/*
 * XREFs of ?GetPersistStream@CElementWithSite@@QEAAJHKPEAPEAUIStream@@@Z @ 0x180088F24
 * Callers:
 *     ?LayoutInitialized@CDetailsContainer@@UEAAJXZ @ 0x18000C160 (-LayoutInitialized@CDetailsContainer@@UEAAJXZ.c)
 *     ?LoadFromStream@CDUISizerElement@@QEAAJXZ @ 0x180089C8C (-LoadFromStream@CDUISizerElement@@QEAAJXZ.c)
 *     ?SaveToStream@CDUISizerElement@@QEAAJXZ @ 0x180089E48 (-SaveToStream@CDUISizerElement@@QEAAJXZ.c)
 *     ?_SaveSettings@CProperTreeModuleInner@@AEAAJXZ @ 0x18008B130 (-_SaveSettings@CProperTreeModuleInner@@AEAAJXZ.c)
 *     ?SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z @ 0x18008B220 (-SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?_SaveToStream@CDetailsContainer@@AEAAJXZ @ 0x1803A24D4 (-_SaveToStream@CDetailsContainer@@AEAAJXZ.c)
 * Callees:
 *     ?GetPersistStream@CDUIViewFrame@@UEAAJHPEBG0KPEAPEAUIStream@@@Z @ 0x18007B130 (-GetPersistStream@CDUIViewFrame@@UEAAJHPEBG0KPEAPEAUIStream@@@Z.c)
 *     ?GetClassInfoW@CDUISizerElement@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x180089A70 (-GetClassInfoW@CDUISizerElement@@UEAAPEAUIClassInfo@DirectUI@@XZ.c)
 *     ?GetClassInfoW@CProperTreeModuleInner@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x18008ACB0 (-GetClassInfoW@CProperTreeModuleInner@@UEAAPEAUIClassInfo@DirectUI@@XZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CElementWithSite::GetPersistStream(IUnknown **this, unsigned int a2, DWORD a3, struct IStream **a4)
{
  int v8; // ebx
  struct IUnknownVtbl *lpVtbl; // rax
  struct DirectUI::IClassInfo *ClassInfoW; // rax
  const unsigned __int16 *v11; // rbx
  ATOM ID; // ax
  __int64 (__fastcall *v13)(IUnknown **, int, const unsigned __int16 *, const unsigned __int16 *, DWORD, struct IStream **); // rax
  int PersistStream; // eax
  signed int LastError; // eax
  void *ppvOut; // [rsp+40h] [rbp-258h] BYREF
  WCHAR Buffer[264]; // [rsp+50h] [rbp-248h] BYREF

  *a4 = 0LL;
  v8 = IUnknown_QueryService(this[26], &IID_IFrameManager, &GUID_31e4fa78_02b4_419f_9430_7b7585237c77, &ppvOut);
  if ( v8 >= 0 )
  {
    lpVtbl = (*this)[35].lpVtbl;
    if ( lpVtbl == (struct IUnknownVtbl *)CDUISizerElement::GetClassInfoW )
    {
      ClassInfoW = CDUISizerElement::GetClassInfoW((CDUISizerElement *)this);
    }
    else if ( lpVtbl == (struct IUnknownVtbl *)CProperTreeModuleInner::GetClassInfoW )
    {
      ClassInfoW = CProperTreeModuleInner::GetClassInfoW((CProperTreeModuleInner *)this);
    }
    else
    {
      ClassInfoW = (struct DirectUI::IClassInfo *)((__int64 (__fastcall *)(IUnknown **))lpVtbl)(this);
    }
    v11 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(struct DirectUI::IClassInfo *))(*(_QWORD *)ClassInfoW
                                                                                             + 64LL))(ClassInfoW);
    ID = DirectUI::Element::GetID((DirectUI::Element *)this);
    if ( GetAtomNameW(ID, Buffer, 260) )
    {
      v13 = *(__int64 (__fastcall **)(IUnknown **, int, const unsigned __int16 *, const unsigned __int16 *, DWORD, struct IStream **))(*(_QWORD *)ppvOut + 40LL);
      if ( v13 == CDUIViewFrame::GetPersistStream )
        PersistStream = CDUIViewFrame::GetPersistStream((IUnknown **)ppvOut, a2, v11, Buffer, a3, a4);
      else
        PersistStream = ((__int64 (__fastcall *)(void *, _QWORD, const unsigned __int16 *, WCHAR *))v13)(
                          ppvOut,
                          a2,
                          v11,
                          Buffer);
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
