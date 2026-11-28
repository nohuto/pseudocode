/*
 * XREFs of ?Validate@IconNameTable@@UEAAJPEAG_KPEA_N@Z @ 0x18007FA40
 * Callers:
 *     ?Validate@DesktopDictionary@@UEAAJPEAG_KPEA_N@Z @ 0x180080820 (-Validate@DesktopDictionary@@UEAAJPEAG_KPEA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FailValidation@@YAJPEBGPEAG_KPEA_N@Z @ 0x1804D72BC (-FailValidation@@YAJPEBGPEAG_KPEA_N@Z.c)
 */

__int64 __fastcall IconNameTable::Validate(IconNameTable *this, unsigned __int16 *a2, unsigned __int64 a3, bool *a4)
{
  unsigned __int64 v5; // r10
  __int64 v6; // rcx
  _QWORD *i; // rax
  int v9; // ebx
  __int64 v10; // rdx
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a4 = 1;
  v5 = *((_QWORD *)this + 3);
  if ( v5 > 0x1000 )
  {
    v9 = FailValidation(L"IconNameTable has too many entries", a2, a3, a4);
    if ( v9 < 0 )
    {
      v10 = 35LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
        (const char *)(unsigned int)v9,
        v11);
    }
  }
  else
  {
    v6 = 0LL;
    if ( !v5 )
      return 0LL;
    for ( i = (_QWORD *)*((_QWORD *)this + 4); *i; ++i )
    {
      if ( ++v6 >= v5 )
        return 0LL;
    }
    v9 = FailValidation(L"IconNameTable has null entry", a2, a3, a4);
    if ( v9 < 0 )
    {
      v10 = 42LL;
      goto LABEL_9;
    }
  }
  return (unsigned int)v9;
}
