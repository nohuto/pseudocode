/*
 * XREFs of ??_ECSimpleAppList@@UEAAPEAXI@Z @ 0x1803F3100
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Destroy@CAppListHelper@@QEAAXXZ @ 0x1803F340C (-Destroy@CAppListHelper@@QEAAXXZ.c)
 *     ?Release@CAppListHelper@@QEAAKXZ @ 0x1803F38C4 (-Release@CAppListHelper@@QEAAKXZ.c)
 */

CSimpleAppList *__fastcall CSimpleAppList::`vector deleting destructor'(CSimpleAppList *this, char a2)
{
  ULONG v4; // ecx
  CAppListHelper *v5; // rcx
  CAppListHelper *v6; // rcx

  *(_QWORD *)this = &CSimpleAppList::`vftable';
  v4 = *((_DWORD *)this + 52);
  if ( v4 )
    SHChangeNotifyDeregister(v4);
  v5 = (CAppListHelper *)*((_QWORD *)this + 24);
  if ( v5 )
  {
    CAppListHelper::Destroy(v5);
    v6 = (CAppListHelper *)*((_QWORD *)this + 24);
    *((_QWORD *)this + 24) = 0LL;
    if ( v6 )
      CAppListHelper::Release(v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 28);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 27);
  DirectUI::ItemList::~ItemList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
