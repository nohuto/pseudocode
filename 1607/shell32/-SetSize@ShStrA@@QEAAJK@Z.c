/*
 * XREFs of ?SetSize@ShStrA@@QEAAJK@Z @ 0x1805027F4
 * Callers:
 *     ?_SetStr@ShStrA@@AEAAJPEBGK@Z @ 0x180502894 (-_SetStr@ShStrA@@AEAAJPEBGK@Z.c)
 * Callees:
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x180076D90 (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18010816C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?Reset@ShStrA@@QEAAXXZ @ 0x1805027C0 (-Reset@ShStrA@@QEAAXXZ.c)
 */

__int64 __fastcall ShStrA::SetSize(ShStrA *this, unsigned int a2)
{
  unsigned int v2; // edi
  int v4; // esi
  char *v5; // rbx
  char *v7; // [rsp+20h] [rbp-18h] BYREF

  v2 = *((_DWORD *)this + 20);
  v4 = 0;
  while ( a2 > v2 )
    v2 *= 4;
  if ( v2 != *((_DWORD *)this + 20) )
  {
    v7 = 0LL;
    if ( is_mul_ok(v2, 1uLL) )
    {
      v4 = CTLocalAllocPolicy::Alloc(this, 64, v2, (void **)&v7);
      if ( v4 >= 0 )
      {
        v5 = v7;
        v4 = StringCchCopyA(v7, v2, *((const char **)this + 9));
        ShStrA::Reset(this);
        *((_DWORD *)this + 20) = v2;
        *((_QWORD *)this + 9) = v5;
      }
    }
    else
    {
      return (unsigned int)-2147024362;
    }
  }
  return (unsigned int)v4;
}
