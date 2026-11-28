/*
 * XREFs of ?MakeMemStreamCopyOfStream@@YAJPEAUIStream@@PEAPEAU1@@Z @ 0x1801F82FC
 * Callers:
 *     ?_SetHistoryTileAsUserTile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x1801F9BA0 (-_SetHistoryTileAsUserTile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJPEAUIStorageFil.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     SHCreateMemoryStream @ 0x1801FAE6C (SHCreateMemoryStream.c)
 */

__int64 __fastcall MakeMemStreamCopyOfStream(IStream *flags, struct IStream **a2)
{
  ASSOCF v3; // esi
  HRESULT v4; // ebx
  const WCHAR *v5; // r9
  IStream *v6; // rdi
  WCHAR *v8; // [rsp+20h] [rbp-18h]
  DWORD *v9; // [rsp+28h] [rbp-10h]
  ULARGE_INTEGER pui; // [rsp+48h] [rbp+10h] BYREF
  IStream *str; // [rsp+50h] [rbp+18h] BYREF

  *a2 = 0LL;
  v3 = (unsigned int)flags;
  v4 = IStream_Size(flags, &pui);
  if ( v4 >= 0 )
  {
    if ( pui.HighPart )
    {
      return (unsigned int)-2147024673;
    }
    else
    {
      v4 = SHCreateMemoryStream(0LL, 0LL, &str);
      if ( v4 >= 0 )
      {
        v6 = str;
        v4 = IStream_Copy(v3, (ASSOCSTR)str, (LPCWSTR)pui.LowPart, v5, v8, v9);
        if ( v4 >= 0 )
        {
          IStream_Reset(v6);
          v4 = ((__int64 (__fastcall *)(IStream *, GUID *, struct IStream **))v6->QueryInterface)(
                 v6,
                 &GUID_0000000c_0000_0000_c000_000000000046,
                 a2);
        }
        ((void (__fastcall *)(IStream *))v6->Release)(v6);
      }
    }
  }
  return (unsigned int)v4;
}
