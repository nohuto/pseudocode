/*
 * XREFs of ??_G?$CRefCountedObject@V?$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@@QEAAPEAXI@Z @ 0x1803CD740
 * Callers:
 *     ?Release@?$CRefCountedObject@V?$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@@UEAAKXZ @ 0x1803D1C70 (-Release@-$CRefCountedObject@V-$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@@UEAAKXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1800D4018 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 */

void *__fastcall CRefCountedObject<CLocalSimpleArray<TranslateResetEvent,4294967294>>::`scalar deleting destructor'(
        void *lpMem)
{
  unsigned __int64 v2; // rdi
  __int64 v3; // rsi

  if ( *((_QWORD *)lpMem + 1) )
  {
    v2 = 0LL;
    if ( *((_QWORD *)lpMem + 2) )
    {
      v3 = 0LL;
      do
      {
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)(v3 + *((_QWORD *)lpMem + 1) + 8LL));
        ++v2;
        v3 += 16LL;
      }
      while ( v2 < *((_QWORD *)lpMem + 2) );
    }
    CTContainer_PolicyLocalMem::DestroyMem(*((void **)lpMem + 1));
    *((_QWORD *)lpMem + 1) = 0LL;
  }
  *((_QWORD *)lpMem + 2) = 0LL;
  *((_QWORD *)lpMem + 4) = 0LL;
  CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
