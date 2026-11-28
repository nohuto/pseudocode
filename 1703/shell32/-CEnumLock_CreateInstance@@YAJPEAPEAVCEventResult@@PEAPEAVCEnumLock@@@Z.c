/*
 * XREFs of ?CEnumLock_CreateInstance@@YAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z @ 0x1803D7F70
 * Callers:
 *     ?_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z @ 0x1803DCCFC (-_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Init@CEnumLock@@QEAAJPEAPEAVCEventResult@@@Z @ 0x1803D8D80 (-Init@CEnumLock@@QEAAJPEAPEAVCEventResult@@@Z.c)
 *     ?Release@CEnumLock@@QEAAJXZ @ 0x1803D9BD8 (-Release@CEnumLock@@QEAAJXZ.c)
 */

__int64 __fastcall CEnumLock_CreateInstance(struct CEventResult **a1, struct CEnumLock **a2)
{
  int v4; // edi
  CEnumLock *v5; // rax
  CEnumLock *v6; // rbx

  *a2 = 0LL;
  *a1 = 0LL;
  v4 = -2147024882;
  v5 = (CEnumLock *)operator new((DirectUI *)0x28, (const struct std::nothrow_t *)&TLV::nothrow);
  v6 = v5;
  if ( v5 )
  {
    *(_DWORD *)v5 = 1;
    *((_QWORD *)v5 + 1) = 0LL;
    *((_QWORD *)v5 + 2) = 0LL;
    *((_DWORD *)v5 + 6) = 0;
    *((_QWORD *)v5 + 4) = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v4 = CEnumLock::Init(v6, a1);
    if ( v4 >= 0 )
    {
      *a2 = v6;
      _InterlockedIncrement((volatile signed __int32 *)v6);
    }
    CEnumLock::Release(v6);
  }
  return (unsigned int)v4;
}
