/*
 * XREFs of ?Release@CDummyUnknown@@UEAAKXZ @ 0x1802232A0
 * Callers:
 *     ?Release@CDummyUnknown@@W7EAAKXZ @ 0x1800469A0 (-Release@CDummyUnknown@@W7EAAKXZ.c)
 *     ?Release@CDummyUnknown@@WBA@EAAKXZ @ 0x1800469B0 (-Release@CDummyUnknown@@WBA@EAAKXZ.c)
 *     BindCtx_AddObjectParam @ 0x180223704 (BindCtx_AddObjectParam.c)
 *     BindCtx_RegisterFolderEnumMode @ 0x1802237D8 (BindCtx_RegisterFolderEnumMode.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDummyUnknown::Release(CDummyUnknown *this)
{
  __int64 result; // rax

  result = (unsigned int)--*((_DWORD *)this + 6);
  if ( (int)result <= 0 )
  {
    operator delete(this);
    return 0LL;
  }
  return result;
}
