/*
 * XREFs of ?RemoveAndReleaseAt@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAJ_K@Z @ 0x18031C584
 * Callers:
 *     ?RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x18031C7F8 (-RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArra.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAt(
        _QWORD *a1,
        unsigned __int64 a2)
{
  int v3; // ebx
  unsigned __int64 v4; // r8
  void *v5; // rsi
  void *v7; // [rsp+30h] [rbp+8h]

  v3 = -2147316575;
  v4 = a1[1];
  if ( a2 >= v4 )
  {
    v5 = v7;
  }
  else
  {
    v3 = 0;
    v5 = *(void **)(*a1 + 8 * a2);
  }
  if ( v3 >= 0 )
  {
    if ( a2 < v4 )
    {
      if ( a2 != v4 - 1 )
        memmove((void *)(*a1 + 8 * a2), (const void *)(*a1 + 8 * a2 + 8), 8 * (v4 - a2) - 8);
      --a1[1];
      v3 = 0;
      CoTaskMemFree(v5);
    }
    else
    {
      return (unsigned int)-2147316575;
    }
  }
  return (unsigned int)v3;
}
