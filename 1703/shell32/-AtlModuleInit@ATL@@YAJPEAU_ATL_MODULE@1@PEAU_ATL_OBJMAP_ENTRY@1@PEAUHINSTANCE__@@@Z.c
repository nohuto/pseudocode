/*
 * XREFs of ?AtlModuleInit@ATL@@YAJPEAU_ATL_MODULE@1@PEAU_ATL_OBJMAP_ENTRY@1@PEAUHINSTANCE__@@@Z @ 0x1800A7380
 * Callers:
 *     ATL_DllMain @ 0x1800A713C (ATL_DllMain.c)
 * Callees:
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::AtlModuleInit(struct ATL::_ATL_MODULE *a1, struct ATL::_ATL_OBJMAP_ENTRY *a2, HINSTANCE a3)
{
  __int64 v3; // rcx
  __int64 v4; // rbx
  __int64 v6; // rax

  qword_1805EE860 = (__int64)&unk_1805EEC00;
  hinst = a3;
  qword_1805EE858 = (__int64)a3;
  hInstance = a3;
  dword_1805EE868 = 0;
  hHeap = 0LL;
  InitializeCriticalSection(&Buf1);
  InitializeCriticalSection(&stru_1805EE8A0);
  InitializeCriticalSection(&stru_1805EE8C8);
  qword_1805EE8F8 = 0LL;
  byte_1805EE900 = 1;
  dword_1805EE910 = 0;
  dword_1805EE920 = 0;
  qword_1805EE918 = 0LL;
  qword_1805EE928 = 0LL;
  v4 = qword_1805EE860;
  if ( qword_1805EE860 )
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
  dword_1805EE930 = 1;
  return 0LL;
}
