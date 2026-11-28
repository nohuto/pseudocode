/*
 * XREFs of ?Initialize@CINIPropStg@@QEAAJPEAUICachedPrivateProfile@@PEAUHKEY__@@@Z @ 0x18033E4AC
 * Callers:
 *     ?Open@CINIPropSetStg@@UEAAJAEBU_GUID@@KPEAPEAUIPropertyStorage@@@Z @ 0x18033E6E0 (-Open@CINIPropSetStg@@UEAAJAEBU_GUID@@KPEAPEAUIPropertyStorage@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CINIPropStg::Initialize(CINIPropStg *this, IUnknown *a2, HKEY a3)
{
  int v6; // ebx

  v6 = SHStringFromGUIDW(*((_QWORD *)this + 6), (char *)this + 56, 39LL);
  if ( v6 >= 0 )
  {
    IUnknown_Set((IUnknown **)this + 19, a2);
    v6 = 0;
    if ( a3 )
      RegOpenKeyExW(a3, (LPCWSTR)this + 28, 0, 0x20019u, (PHKEY)this + 18);
  }
  return (unsigned int)v6;
}
