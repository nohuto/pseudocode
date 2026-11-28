/*
 * XREFs of ?AtlModuleInit@ATL@@YAJPEAU_ATL_MODULE@1@PEAU_ATL_OBJMAP_ENTRY@1@PEAUHINSTANCE__@@@Z @ 0x1800771C8
 * Callers:
 *     ATL_DllMain @ 0x180076F80 (ATL_DllMain.c)
 * Callees:
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::AtlModuleInit(struct ATL::_ATL_MODULE *a1, struct ATL::_ATL_OBJMAP_ENTRY *a2, HINSTANCE a3)
{
  __int64 v3; // rcx
  __int64 v4; // rbx
  __int64 v6; // rax

  qword_1805F19B0 = (__int64)&unk_1805F1E40;
  hinst = a3;
  qword_1805F19A8 = (__int64)a3;
  hInstance = a3;
  dword_1805F19B8 = 0;
  hHeap = 0LL;
  InitializeCriticalSection(&Buf1);
  InitializeCriticalSection(&stru_1805F19F0);
  InitializeCriticalSection(&stru_1805F1A18);
  qword_1805F1A48 = 0LL;
  byte_1805F1A50 = 1;
  dword_1805F1A60 = 0;
  dword_1805F1A70 = 0;
  qword_1805F1A68 = 0LL;
  qword_1805F1A78 = 0LL;
  v4 = qword_1805F19B0;
  if ( qword_1805F19B0 )
  {
    while ( *(_QWORD *)v4 )
    {
      LOBYTE(v3) = 1;
      (*(void (__fastcall **)(__int64))(v4 + 64))(v3);
      v6 = 72LL;
      v3 = 56LL;
      if ( _Module == 176 )
        v6 = 56LL;
      v4 += v6;
    }
  }
  dword_1805F1A80 = 1;
  return 0LL;
}
