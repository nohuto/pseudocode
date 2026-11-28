/*
 * XREFs of ?AtlModuleInit@ATL@@YAJPEAU_ATL_MODULE@1@PEAU_ATL_OBJMAP_ENTRY@1@PEAUHINSTANCE__@@@Z @ 0x18007023C
 * Callers:
 *     ATL_DllMain @ 0x18007012C (ATL_DllMain.c)
 * Callees:
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::AtlModuleInit(struct ATL::_ATL_MODULE *a1, struct ATL::_ATL_OBJMAP_ENTRY *a2, HINSTANCE a3)
{
  __int64 v3; // rcx
  __int64 v4; // rbx

  qword_1806BE590 = (__int64)&unk_1806BD6C0;
  hinst = a3;
  qword_1806BE588 = (__int64)a3;
  hInstance = a3;
  dword_1806BE598 = 0;
  hHeap = 0LL;
  InitializeCriticalSection(&Buf1);
  InitializeCriticalSection(&stru_1806BE5D0);
  InitializeCriticalSection(&stru_1806BE5F8);
  qword_1806BE628 = 0LL;
  byte_1806BE630 = 1;
  dword_1806BE640 = 0;
  dword_1806BE650 = 0;
  qword_1806BE648 = 0LL;
  qword_1806BE658 = 0LL;
  v4 = qword_1806BE590;
  if ( qword_1806BE590 )
  {
    while ( *(_QWORD *)v4 )
    {
      LOBYTE(v3) = 1;
      (*(void (__fastcall **)(__int64))(v4 + 64))(v3);
      if ( _Module == 176 )
        v4 += 56LL;
      else
        v4 += 72LL;
    }
  }
  dword_1806BE660 = 1;
  return 0LL;
}
