/*
 * XREFs of ?CEnumLock_CreateInstance@@YAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z @ 0x18048C33C
 * Callers:
 *     ?_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z @ 0x180491428 (-_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Init@CEnumLock@@QEAAJPEAPEAVCEventResult@@@Z @ 0x18048D0EC (-Init@CEnumLock@@QEAAJPEAPEAVCEventResult@@@Z.c)
 *     ?Release@CEnumLock@@QEAAJXZ @ 0x18048E01C (-Release@CEnumLock@@QEAAJXZ.c)
 */

__int64 __fastcall CEnumLock_CreateInstance(struct CEventResult **a1, struct CEnumLock **a2)
{
  int v4; // edi
  CEnumLock *v5; // rax
  CEnumLock *v6; // rbx

  *a1 = 0LL;
  *a2 = 0LL;
  v4 = -2147024882;
  v5 = (CEnumLock *)DirectUI::HAllocAndZero((DirectUI *)0x28);
  v6 = v5;
  if ( v5 )
  {
    *(_DWORD *)v5 = 1;
    *((_QWORD *)v5 + 1) = 0LL;
    *((_QWORD *)v5 + 2) = 0LL;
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
