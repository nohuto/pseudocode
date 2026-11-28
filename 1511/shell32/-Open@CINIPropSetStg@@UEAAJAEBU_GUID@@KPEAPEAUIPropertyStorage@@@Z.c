/*
 * XREFs of ?Open@CINIPropSetStg@@UEAAJAEBU_GUID@@KPEAPEAUIPropertyStorage@@@Z @ 0x180335860
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Initialize@CINIPropStg@@QEAAJPEAUICachedPrivateProfile@@PEAUHKEY__@@@Z @ 0x1803355E0 (-Initialize@CINIPropStg@@QEAAJPEAUICachedPrivateProfile@@PEAUHKEY__@@@Z.c)
 *     ?Release@CINIPropStg@@UEAAKXZ @ 0x180335BD0 (-Release@CINIPropStg@@UEAAKXZ.c)
 */

__int64 __fastcall CINIPropSetStg::Open(
        CINIPropSetStg *this,
        const struct _GUID *a2,
        int a3,
        struct IPropertyStorage **a4)
{
  CINIPropStg *v8; // rax
  CINIPropStg *v9; // rbx
  int v10; // edi

  *a4 = 0LL;
  if ( *((_QWORD *)this + 5) )
  {
    v8 = (CINIPropStg *)DirectUI::HAllocAndZero((DirectUI *)0xA0);
    v9 = v8;
    if ( v8 )
    {
      *((_QWORD *)v8 + 19) = 0LL;
      *(_QWORD *)v8 = &CINIPropStg::`vftable';
      *((_QWORD *)v8 + 2) = (char *)this - 16;
      *((_DWORD *)v8 + 2) = 1;
      *((_QWORD *)v8 + 6) = a2;
      _InterlockedIncrement((volatile signed __int32 *)this + 4);
      *((_DWORD *)v8 + 34) = a3;
      *((_QWORD *)v8 + 3) = 0LL;
      *((_QWORD *)v8 + 4) = 0LL;
      *((_QWORD *)v8 + 5) = 0LL;
      *((_WORD *)v8 + 12) = 2;
      *((_WORD *)v8 + 16) = 1200;
    }
    else
    {
      v9 = 0LL;
    }
    if ( v9 )
    {
      v10 = CINIPropStg::Initialize(v9, *((IUnknown **)this + 5), *((HKEY *)this + 3));
      if ( v10 >= 0 )
        v10 = QISearch(v9, &stru_180622AE0, &GUID_00000138_0000_0000_c000_000000000046, (void **)a4);
      CINIPropStg::Release(v9);
    }
    else
    {
      return (unsigned int)-2147287032;
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v10;
}
