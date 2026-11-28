/*
 * XREFs of ?_UnlockLong@CUADBLog@@IEAAJXZ @ 0x1800C64F4
 * Callers:
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x1800C69CC (-_GarbageCollectSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x1800C6CE4 (-_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     ?CleanUpLog@CUADBLog@@QEAAJXZ @ 0x1804565C8 (-CleanUpLog@CUADBLog@@QEAAJXZ.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ @ 0x18045714C (-_RebuildSessionSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ @ 0x1804573D0 (-_SnapRValuesSlow@CUADBLog@@IEAAJXZ.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@UUADR_ENTRY@CUADBLog@@VCTContainer_PolicyNewMem@@@@QEAAHXZ @ 0x180087384 (-Destroy@-$CDPA_Base@UUADR_ENTRY@CUADBLog@@VCTContainer_PolicyNewMem@@@@QEAAHXZ.c)
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z @ 0x180456710 (-DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z.c)
 *     ?RenameEntry@CUADBLog@@QEAAJPEBG0@Z @ 0x180456A48 (-RenameEntry@CUADBLog@@QEAAJPEBG0@Z.c)
 */

__int64 __fastcall CUADBLog::_UnlockLong(CUADBLog *this)
{
  int v2; // edi
  _DWORD *v3; // rax
  __int64 v4; // r15
  __int64 v5; // rbx
  __int64 v7; // rdx
  int v8; // r8d
  int v9; // eax

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  v2 = 0;
  v3 = (_DWORD *)*((_QWORD *)this + 149);
  if ( v3 )
    LODWORD(v3) = *v3;
  v4 = (int)v3;
  v5 = 0LL;
  while ( v5 < v4 )
  {
    v7 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 149) + 8LL) + 8 * v5);
    switch ( *(_DWORD *)v7 )
    {
      case 0:
        v8 = 0;
LABEL_12:
        v9 = CUADBLog::DeleteEntry2(this, (const unsigned __int16 *)(v7 + 4), v8);
LABEL_13:
        v2 = v9;
        break;
      case 1:
        v9 = CUADBLog::RenameEntry(this, (const unsigned __int16 *)(v7 + 4), (const unsigned __int16 *)(v7 + 524));
        goto LABEL_13;
      case 2:
        v8 = 1;
        goto LABEL_12;
    }
    ++v5;
    if ( v2 < 0 )
      break;
  }
  CDPA_Base<CUADBLog::UADR_ENTRY,CTContainer_PolicyNewMem>::Destroy((struct _DPA **)this + 149);
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  return (unsigned int)v2;
}
