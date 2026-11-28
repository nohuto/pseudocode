/*
 * XREFs of ?GetUIName@CStoreHandler@@UEAAJPEAPEAG@Z @ 0x180394960
 * Callers:
 *     ?_CreateElementForStoreTile@CImmersiveOpenWithUI@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x180398258 (-_CreateElementForStoreTile@CImmersiveOpenWithUI@@AEAAJPEAPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x180585C00 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 */

__int64 __fastcall CStoreHandler::GetUIName(CStoreHandler *this, unsigned __int16 **a2)
{
  _WORD *v2; // rax
  void *v4; // [rsp+20h] [rbp-18h]

  v2 = (_WORD *)*((_QWORD *)this + 3);
  if ( v2 && *v2 )
    return SHFormatResMessageArgAlloc(&_ImageBase, 3107LL, a2, v2);
  else
    return TResourceStringAllocCopyEx<unsigned short *>(
             (int)&_ImageBase,
             3119,
             0,
             (int)&ResourceStringAllocCopyExCoAlloc,
             v4,
             a2);
}
