/*
 * XREFs of ?SetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z @ 0x1802520E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z @ 0x1800115E0 (-SetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z.c)
 *     DeleteItemsInDataObject @ 0x1801E8D58 (DeleteItemsInDataObject.c)
 */

__int64 __fastcall CFSIDLData::SetData(
        STGMEDIUM *this,
        struct tagFORMATETC *a2,
        struct tagSTGMEDIUM *a3,
        unsigned int a4)
{
  unsigned int v7; // esi
  int *v8; // rax
  int v9; // ebx

  v7 = CIDLDataObj::SetData(this, a2, a3, a4);
  if ( a2->cfFormat == word_1805EC190 && a2->tymed == 1 )
  {
    v8 = (int *)GlobalLock(a3->hBitmap);
    if ( v8 )
    {
      v9 = *v8;
      GlobalUnlock(a3->hBitmap);
      if ( v9 == 2 )
        DeleteItemsInDataObject(0LL, 1024, 0LL, (struct IDataObject *)this);
    }
  }
  return v7;
}
