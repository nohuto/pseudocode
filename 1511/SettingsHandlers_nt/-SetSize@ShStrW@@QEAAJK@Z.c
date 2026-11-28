/*
 * XREFs of ?SetSize@ShStrW@@QEAAJK@Z @ 0x18020D06C
 * Callers:
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x18020CF34 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?Printf@ShStrW@@QEAAJPEBGZZ @ 0x18020CFCC (-Printf@ShStrW@@QEAAJPEBGZZ.c)
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180207B48 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18020D030 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18020D270 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall ShStrW::SetSize(ShStrW *this, unsigned int a2)
{
  unsigned int v2; // eax
  int v3; // esi
  unsigned int i; // edi
  unsigned __int16 *v6; // rbx
  unsigned __int16 *v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_DWORD *)this + 36);
  v3 = 0;
  for ( i = v2; a2 > i; i *= 4 )
    ;
  if ( i != v2 )
  {
    v3 = _AllocArray<unsigned short,CTLocalAllocPolicy>((unsigned __int64)this, 64LL, i, &v8);
    if ( v3 >= 0 )
    {
      v6 = v8;
      v3 = StringCchCopyW(v8, i, *((const unsigned __int16 **)this + 17));
      ShStrW::Reset(this);
      *((_DWORD *)this + 36) = i;
      *((_QWORD *)this + 17) = v6;
    }
  }
  return (unsigned int)v3;
}
