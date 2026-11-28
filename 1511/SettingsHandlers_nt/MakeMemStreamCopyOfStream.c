/*
 * XREFs of MakeMemStreamCopyOfStream @ 0x18020B028
 * Callers:
 *     ?_SetHistoryTileAsUserTile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x1801CC738 (-_SetHistoryTileAsUserTile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJPEAUIStorageFil.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     SHCreateMemoryStream @ 0x18020B0D4 (SHCreateMemoryStream.c)
 */

__int64 __fastcall MakeMemStreamCopyOfStream(IStream *pstmFrom, IStream **a2)
{
  HRESULT v4; // esi
  int v5; // eax
  IStream *v6; // rbx
  IStream *v7; // rax
  IStream *pstmTo; // [rsp+48h] [rbp+10h] BYREF
  ULARGE_INTEGER pui; // [rsp+50h] [rbp+18h] BYREF

  *a2 = 0LL;
  v4 = IStream_Size(pstmFrom, &pui);
  if ( v4 >= 0 )
  {
    if ( pui.HighPart )
    {
      return (unsigned int)-2147024673;
    }
    else
    {
      pstmTo = 0LL;
      v5 = SHCreateMemoryStream(0LL, 0LL, &pstmTo);
      v6 = pstmTo;
      v4 = v5;
      if ( v5 >= 0 )
      {
        v4 = IStream_Copy(pstmFrom, pstmTo, pui.LowPart);
        if ( v4 >= 0 )
        {
          IStream_Reset(v6);
          v7 = v6;
          v6 = 0LL;
          *a2 = v7;
        }
      }
      if ( v6 )
        ((void (__fastcall *)(IStream *))v6->Release)(v6);
    }
  }
  return (unsigned int)v4;
}
