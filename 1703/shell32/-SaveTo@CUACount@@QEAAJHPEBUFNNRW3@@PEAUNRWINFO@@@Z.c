/*
 * XREFs of ?SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x180083BB8
 * Callers:
 *     ?AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x1800121EC (-AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x180083ED0 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 *     ?IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z @ 0x180084EB8 (-IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z.c)
 *     ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x180086108 (-_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z @ 0x180453D60 (-DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z.c)
 *     ?RenameEntry@CUADBLog@@QEAAJPEBG0@Z @ 0x180453F68 (-RenameEntry@CUADBLog@@QEAAJPEBG0@Z.c)
 *     ?SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z @ 0x18045407C (-SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z.c)
 *     ?SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z @ 0x180454174 (-SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z.c)
 *     ?SetFileTime@CUADBLog@@QEAAJPEBGPEBU_FILETIME@@@Z @ 0x1804542A4 (-SetFileTime@CUADBLog@@QEAAJPEBGPEBU_FILETIME@@@Z.c)
 *     ?SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x18045438C (-SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 *     ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ @ 0x1804548FC (-_SnapRValuesSlow@CUADBLog@@IEAAJXZ.c)
 * Callees:
 *     ?s_Write@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x180084800 (-s_Write@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CUACount::SaveTo(CUACount *this, int a2, const struct FNNRW3 *a3, struct NRWINFO *a4)
{
  __int64 result; // rax

  result = 1LL;
  if ( a2 || (*((_BYTE *)this + 80) & 6) != 0 )
  {
    if ( (*((_BYTE *)this + 80) & 4) != 0 && off_1805EB220 )
    {
      result = off_1805EB220(this, 0x48u, a4);
      if ( (int)result < 0 )
        return result;
      *((_DWORD *)this + 20) &= ~4u;
    }
    else if ( off_1805EB218[0] == CUADBLog::s_Write )
    {
      result = CUADBLog::s_Write(this, 0x48u, a4);
    }
    else
    {
      result = off_1805EB218[0](this, 72u, a4);
    }
    if ( (int)result >= 0 )
      *((_DWORD *)this + 20) &= ~2u;
  }
  return result;
}
