/*
 * XREFs of ?OpenItem@CFSTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z @ 0x180455AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?ShouldProceedWithOperation@@YAHJ@Z @ 0x18008D964 (-ShouldProceedWithOperation@@YAHJ@Z.c)
 *     ?_ClearTransferInfo@CFSTransfer@@AEAAXXZ @ 0x18017A7B8 (-_ClearTransferInfo@CFSTransfer@@AEAAXXZ.c)
 *     ?_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z @ 0x18017AD5C (-_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z.c)
 *     ?CFSItemResources_CreateInstance@@YAJPEBGPEAXPEAUIShellItem@@KKW4FSITEMRESOURCEFLAGS@@_KKAEBU_GUID@@PEAPEAX@Z @ 0x180193B88 (-CFSItemResources_CreateInstance@@YAJPEBGPEAXPEAUIShellItem@@KKW4FSITEMRESOURCEFLAGS@@_KKAEBU_GU.c)
 *     ?SafeCloseFileHandle@@YAXPEAPEAX@Z @ 0x1804566AC (-SafeCloseFileHandle@@YAXPEAPEAX@Z.c)
 *     ?_CheckDecryptionUI@CFSTransfer@@AEAAJPEBG@Z @ 0x180456FB8 (-_CheckDecryptionUI@CFSTransfer@@AEAAJPEBG@Z.c)
 *     ?_OpenFileWithRetry@CFSTransfer@@AEAAJPEBGKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x180459624 (-_OpenFileWithRetry@CFSTransfer@@AEAAJPEBGKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z.c)
 */

__int64 __fastcall CFSTransfer::OpenItem(CFSTransfer *this, IUnknown *a2, unsigned int a3, struct _GUID *a4, void **a5)
{
  void **v5; // r14
  CFSTransfer *v6; // rsi
  int inited; // edi
  void *v12; // [rsp+70h] [rbp+8h] BYREF

  v5 = a5;
  v6 = (CFSTransfer *)((char *)this - 8);
  *a5 = 0LL;
  inited = CFSTransfer::_InitTransferInfoSrc((CFSTransfer *)((char *)this - 8), a2, 0LL, 2, a3);
  if ( inited >= 0 )
  {
    if ( (*((_DWORD *)this + 54) & 0x4000) != 0 )
      inited = CFSTransfer::_CheckDecryptionUI(v6, *((const unsigned __int16 **)this + 26));
    if ( inited >= 0 )
    {
      inited = CFSTransfer::_OpenFileWithRetry(
                 v6,
                 *((const unsigned __int16 **)this + 26),
                 ((*((_BYTE *)this + 216) & 0x10) << 21) | (*((_BYTE *)this + 232) != 0 ? 0x200000 : 0) | 0x8000000u,
                 &v12,
                 (enum FSITEMRESOURCEFLAGS *)&a5);
      if ( ShouldProceedWithOperation(inited) && v12 != (void *)-1LL )
        inited = CFSItemResources_CreateInstance(
                   *((const unsigned __int16 **)this + 26),
                   v12,
                   *((struct IShellItem **)this + 25),
                   a3,
                   *((_DWORD *)this + 54),
                   (int)a5,
                   *((_QWORD *)this + 28),
                   0,
                   a4,
                   v5);
      SafeCloseFileHandle(&v12);
    }
  }
  CFSTransfer::_ClearTransferInfo(v6);
  return (unsigned int)inited;
}
