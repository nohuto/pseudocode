/*
 * XREFs of ?_NextProp@CPropertyUI@@AEAAJPEBGPEAKPEAGI@Z @ 0x1803E4B28
 * Callers:
 *     ?ParsePropertyName@CPropertyUI@@UEAAJPEBGPEAU_GUID@@PEAK2@Z @ 0x1803E4A10 (-ParsePropertyName@CPropertyUI@@UEAAJPEBGPEAU_GUID@@PEAK2@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180103F90 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 */

__int64 __fastcall CPropertyUI::_NextProp(CPropertyUI *this, const unsigned __int16 *a2, unsigned int *a3, char *a4)
{
  unsigned int v7; // ebp
  WCHAR *v8; // rdi
  PWSTR v9; // rax
  PWSTR v10; // rbx
  __int64 result; // rax

  v7 = lstrlenW(a2);
  *(_WORD *)a4 = 0;
  if ( *a3 >= v7 )
    return 1LL;
  v8 = (WCHAR *)&a2[*a3];
  v9 = StrChrW(v8, 0x3Bu);
  v10 = v9;
  if ( v9 )
  {
    if ( v9 <= v8 )
    {
      v10 = 0LL;
      result = 2147942487LL;
    }
    else
    {
      result = StringCchCopyNW(a4, 260LL, (char *)v8, (unsigned int)(v9 - v8));
      if ( !v10[1] )
        v10 = 0LL;
    }
  }
  else
  {
    result = StringCchCopyW(a4, 260LL, (char *)v8);
  }
  if ( v10 )
    *a3 = v10 - a2 + 1;
  else
    *a3 = v7;
  return result;
}
