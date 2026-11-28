/*
 * XREFs of ?SetSite@ChromeManager@@UEAAJPEAUIUnknown@@@Z @ 0x1800668C0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x1800BF73C (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ChromeManager::SetSite(ChromeManager *this, struct IUnknown *a2)
{
  _QWORD *v2; // rbp
  bool v5; // si
  __int64 v7; // rcx
  __int64 v8; // rcx

  v2 = (_QWORD *)((char *)this + 8);
  v5 = !*((_QWORD *)this + 1) && a2;
  if ( *v2 && !a2 )
  {
    IUnknown_SetSite(*((IUnknown **)this + 4), 0LL);
    v7 = *((_QWORD *)this + 4);
    if ( v7 )
    {
      *((_QWORD *)this + 4) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    IUnknown_SetSite(*((IUnknown **)this + 5), 0LL);
    v8 = *((_QWORD *)this + 5);
    if ( v8 )
    {
      *((_QWORD *)this + 5) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  Microsoft::WRL::ComPtr<IUnknown>::operator=(v2, a2);
  if ( v5 )
  {
    IUnknown_SetSite(*((IUnknown **)this + 4), a2);
    IUnknown_SetSite(*((IUnknown **)this + 5), a2);
  }
  return 0LL;
}
