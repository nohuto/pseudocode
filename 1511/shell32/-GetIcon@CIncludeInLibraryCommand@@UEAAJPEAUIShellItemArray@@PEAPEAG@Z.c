/*
 * XREFs of ?GetIcon@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1804D0B10
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800E0988 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     sub_1804D22D0 @ 0x1804D22D0 (sub_1804D22D0.c)
 */

__int64 __fastcall CIncludeInLibraryCommand::GetIcon(
        CIncludeInLibraryCommand *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  void *v5; // rcx
  int v6; // edi
  __int64 v7; // rcx
  unsigned __int16 *v8; // rbx
  unsigned __int16 *v9; // rax
  int v11; // [rsp+20h] [rbp-18h]
  LPVOID pv; // [rsp+58h] [rbp+20h] BYREF

  pv = 0LL;
  CoTaskMemFree(0LL);
  v6 = _AllocArray<unsigned short,CTCoAllocPolicy>(v5, 1u, 0x118uLL, &pv);
  if ( v6 < 0 )
    goto LABEL_6;
  v7 = *((_QWORD *)this + 2);
  if ( v7 )
  {
    v6 = sub_1804D22D0(v7, a3);
LABEL_6:
    v8 = (unsigned __int16 *)pv;
    goto LABEL_7;
  }
  v8 = (unsigned __int16 *)pv;
  v11 = -1001;
  v6 = StringCchPrintfW((unsigned __int16 *)pv, 280LL, L"%s,%d", L"%SystemRoot%\\System32\\imageres.dll", v11);
  if ( v6 >= 0 )
  {
    v9 = v8;
    v8 = 0LL;
    *a3 = v9;
  }
LABEL_7:
  CoTaskMemFree(v8);
  return (unsigned int)v6;
}
