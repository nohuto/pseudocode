/*
 * XREFs of ?Release@CDummyUnknown@@UEAAKXZ @ 0x1800C23C0
 * Callers:
 *     GetUnaliasedItem @ 0x1801058E0 (GetUnaliasedItem.c)
 *     SHCreateItemFromParsingName @ 0x1801060A0 (SHCreateItemFromParsingName.c)
 *     ?Release@CDummyUnknown@@W7EAAKXZ @ 0x180183A90 (-Release@CDummyUnknown@@W7EAAKXZ.c)
 *     ?Release@CDummyUnknown@@WBA@EAAKXZ @ 0x180183AA0 (-Release@CDummyUnknown@@WBA@EAAKXZ.c)
 *     BindCtx_RegisterFolderEnumMode @ 0x18051F360 (BindCtx_RegisterFolderEnumMode.c)
 *     BindCtx_RegisterUIWindow @ 0x18051F420 (BindCtx_RegisterUIWindow.c)
 *     BindCtx_AddSkipBindCtx @ 0x180578148 (BindCtx_AddSkipBindCtx.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDummyUnknown::Release(CDummyUnknown *this)
{
  __int64 result; // rax
  HANDLE ProcessHeap; // rax

  result = (unsigned int)--*((_DWORD *)this + 6);
  if ( (int)result <= 0 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
    return 0LL;
  }
  return result;
}
