/*
 * XREFs of ??_G?$CRefCountedObject@V?$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@@QEAAPEAXI@Z @ 0x1803629B4
 * Callers:
 *     ?Release@?$CRefCountedObject@V?$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@@UEAAKXZ @ 0x1803661F0 (-Release@-$CRefCountedObject@V-$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@@UEAAKXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ @ 0x180061830 (-InternalRelease@-$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x18008A5D8 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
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
        Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease((__int64 *)(v3 + *((_QWORD *)lpMem + 1) + 8LL));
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
