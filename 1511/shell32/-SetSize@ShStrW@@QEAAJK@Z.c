/*
 * XREFs of ?SetSize@ShStrW@@QEAAJK@Z @ 0x180150770
 * Callers:
 *     ?SetStr@ShStrW@@QEAAJPEBGK@Z @ 0x1801506A8 (-SetStr@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x1804F9784 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?Printf@ShStrW@@QEAAJPEBGZZ @ 0x1804F9824 (-Printf@ShStrW@@QEAAJPEBGZZ.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x1804F9988 (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 *     IURLQualifyWithContext @ 0x180510998 (IURLQualifyWithContext.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800C8AA4 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180150730 (-Reset@ShStrW@@QEAAXXZ.c)
 */

__int64 __fastcall ShStrW::SetSize(ShStrW *this, unsigned int a2)
{
  unsigned int v2; // eax
  int v3; // esi
  unsigned int i; // edi
  unsigned __int16 *v7; // rbx
  unsigned __int16 *v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_DWORD *)this + 36);
  v3 = 0;
  for ( i = v2; a2 > i; i *= 4 )
    ;
  if ( i != v2 )
  {
    v3 = _AllocArray<unsigned short,CTLocalAllocPolicy>((__int64)this, 64, i, &v8);
    if ( v3 >= 0 )
    {
      v7 = v8;
      v3 = StringCchCopyW((char *)v8, i, *((char **)this + 17));
      ShStrW::Reset(this);
      *((_DWORD *)this + 36) = i;
      *((_QWORD *)this + 17) = v7;
    }
  }
  return (unsigned int)v3;
}
