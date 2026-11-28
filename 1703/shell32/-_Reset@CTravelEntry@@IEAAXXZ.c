/*
 * XREFs of ?_Reset@CTravelEntry@@IEAAXXZ @ 0x1800A5040
 * Callers:
 *     ?Update@CTravelEntry@@QEAAJPEAUIUnknown@@HH@Z @ 0x1800A4B8C (-Update@CTravelEntry@@QEAAJPEAUIUnknown@@HH@Z.c)
 *     ?UpdateExternal@CTravelEntry@@QEAAJPEAUIUnknown@@0@Z @ 0x1803185F8 (-UpdateExternal@CTravelEntry@@QEAAJPEAUIUnknown@@0@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18002CFA0 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     Pidl_Set @ 0x1800BA1AC (Pidl_Set.c)
 */

void __fastcall CTravelEntry::_Reset(CTravelEntry *this)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx

  Pidl_Set((char *)this + 56, 0LL);
  v2 = (void *)*((_QWORD *)this + 5);
  if ( v2 )
  {
    CZeroInitNew::operator delete(v2);
    *((_QWORD *)this + 5) = 0LL;
  }
  v3 = (void *)*((_QWORD *)this + 8);
  if ( v3 )
  {
    GlobalFree(v3);
    *((_QWORD *)this + 8) = 0LL;
  }
  SafeRelease<IShellFolder3>((__int64 *)this + 12);
  SafeRelease<IShellFolder3>((__int64 *)this + 13);
  v4 = (void *)*((_QWORD *)this + 10);
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 19) = 0;
  if ( v4 )
  {
    LocalFree(v4);
    *((_QWORD *)this + 10) = 0LL;
  }
  v5 = (void *)*((_QWORD *)this + 11);
  if ( v5 )
  {
    LocalFree(v5);
    *((_QWORD *)this + 11) = 0LL;
  }
}
