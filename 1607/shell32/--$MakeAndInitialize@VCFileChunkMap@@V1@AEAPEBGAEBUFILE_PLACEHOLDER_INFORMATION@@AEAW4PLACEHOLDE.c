/*
 * XREFs of ??$MakeAndInitialize@VCFileChunkMap@@V1@AEAPEBGAEBUFILE_PLACEHOLDER_INFORMATION@@AEAW4PLACEHOLDER_STATES@@@Details@WRL@Microsoft@@YAJPEAPEAVCFileChunkMap@@AEAPEBGAEBUFILE_PLACEHOLDER_INFORMATION@@AEAW4PLACEHOLDER_STATES@@@Z @ 0x18049F460
 * Callers:
 *     ?CreateFileChunkMap@FilePlaceholderHelper@Internal@Windows@@YAJPEBGAEBUFILE_PLACEHOLDER_INFORMATION@@W4PLACEHOLDER_STATES@@AEBU_GUID@@PEAPEAX@Z @ 0x1804A0090 (-CreateFileChunkMap@FilePlaceholderHelper@Internal@Windows@@YAJPEBGAEBUFILE_PLACEHOLDER_INFORMAT.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180105768 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??0CFileChunkMap@@QEAA@XZ @ 0x18049F9E0 (--0CFileChunkMap@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFileChunkMap,CFileChunkMap,unsigned short const * &,FILE_PLACEHOLDER_INFORMATION const &,enum PLACEHOLDER_STATES &>(
        CFileChunkMap **a1,
        __int64 *a2,
        __int128 *a3,
        int *a4)
{
  CFileChunkMap *v8; // rax
  int v9; // edi
  CFileChunkMap *v10; // rax
  int v11; // ecx
  __int128 v12; // xmm0
  __int64 v13; // rdx
  CFileChunkMap *v14; // rbx
  __int128 v15; // xmm1
  CFileChunkMap *v17; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v17 = 0LL;
  v8 = (CFileChunkMap *)operator new((DirectUI *)0xC8, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v8 )
  {
    v10 = CFileChunkMap::CFileChunkMap(v8);
    v11 = *a4;
    v12 = *a3;
    v13 = *a2;
    v14 = v10;
    v17 = v10;
    *(_OWORD *)((char *)v10 + 152) = v12;
    v15 = a3[1];
    *((_DWORD *)v10 + 46) = v11;
    *(_OWORD *)((char *)v10 + 168) = v15;
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (LPVOID *)v10 + 10,
           v13,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v9 >= 0 )
    {
      (*(void (__fastcall **)(CFileChunkMap *))(*(_QWORD *)v14 + 8LL))(v14);
      v9 = 0;
      *a1 = v14;
    }
  }
  else
  {
    v9 = -2147024882;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
  return (unsigned int)v9;
}
