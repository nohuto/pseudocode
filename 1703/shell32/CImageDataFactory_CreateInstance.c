/*
 * XREFs of CImageDataFactory_CreateInstance @ 0x18002C2E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CImageFactory@@UEAAKXZ @ 0x18002C390 (-Release@CImageFactory@@UEAAKXZ.c)
 *     ??0CGraphicsInit@@QEAA@XZ @ 0x18002C538 (--0CGraphicsInit@@QEAA@XZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall CImageDataFactory_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  char *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (char *)DirectUI::HAllocAndZero((DirectUI *)0x30, (unsigned __int64)a2);
  v7 = v6;
  if ( v6 )
  {
    *((_QWORD *)v6 + 3) = 0LL;
    *((_DWORD *)v6 + 4) = 0;
    *(_QWORD *)v6 = &CImageFactory::`vftable'{for `IShellImageDataFactory'};
    *((_QWORD *)v6 + 1) = &CImageFactory::`vftable'{for `CEncoderInfo'};
    *((_DWORD *)v6 + 8) = 1;
    CGraphicsInit::CGraphicsInit((CGraphicsInit *)(v6 + 40));
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1804E0178, a2, a3);
    CImageFactory::Release((CImageFactory *)v7);
  }
  return v5;
}
