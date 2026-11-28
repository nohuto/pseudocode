/*
 * XREFs of ?CreateFileChunkMap@FilePlaceholderHelper@Internal@Windows@@YAJPEBGAEBUFILE_PLACEHOLDER_INFORMATION@@W4PLACEHOLDER_STATES@@AEBU_GUID@@PEAPEAX@Z @ 0x1804A0090
 * Callers:
 *     ?_CommitPlaceholderProperties@CExtrinsicPropertyStore@@AEAAJXZ @ 0x18040B04C (-_CommitPlaceholderProperties@CExtrinsicPropertyStore@@AEAAJXZ.c)
 *     ?UpdatePlaceholderInformationAndGetChunkMap@CFilePlaceholder@@UEAAJPEAUIFileHandle@@AEBU_GUID@@PEAPEAX@Z @ 0x18040F0A0 (-UpdatePlaceholderInformationAndGetChunkMap@CFilePlaceholder@@UEAAJPEAUIFileHandle@@AEBU_GUID@@P.c)
 *     ?_ClearChunkMap@CFilePlaceholder@@AEAAJXZ @ 0x18040F1C8 (-_ClearChunkMap@CFilePlaceholder@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCFileChunkMap@@V1@AEAPEBGAEBUFILE_PLACEHOLDER_INFORMATION@@AEAW4PLACEHOLDER_STATES@@@Details@WRL@Microsoft@@YAJPEAPEAVCFileChunkMap@@AEAPEBGAEBUFILE_PLACEHOLDER_INFORMATION@@AEAW4PLACEHOLDER_STATES@@@Z @ 0x18049F460 (--$MakeAndInitialize@VCFileChunkMap@@V1@AEAPEBGAEBUFILE_PLACEHOLDER_INFORMATION@@AEAW4PLACEHOLDE.c)
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::CreateFileChunkMap(
        Windows::Internal::FilePlaceholderHelper *this,
        unsigned __int16 *a2,
        const struct FILE_PLACEHOLDER_INFORMATION *a3,
        __int64 a4,
        const struct _GUID *a5)
{
  const struct _GUID *v5; // rdi
  int v8; // ebx
  Windows::Internal::FilePlaceholderHelper *v10; // [rsp+20h] [rbp-38h] BYREF
  CFileChunkMap *v11; // [rsp+28h] [rbp-30h] BYREF
  int v12; // [rsp+70h] [rbp+18h] BYREF

  v12 = (int)a3;
  v5 = a5;
  v10 = this;
  v11 = 0LL;
  *(_QWORD *)&a5->Data1 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
  v8 = Microsoft::WRL::Details::MakeAndInitialize<CFileChunkMap,CFileChunkMap,unsigned short const * &,FILE_PLACEHOLDER_INFORMATION const &,enum PLACEHOLDER_STATES &>(
         &v11,
         (__int64 *)&v10,
         (__int128 *)a2,
         &v12);
  if ( v8 >= 0 )
    v8 = (**(__int64 (__fastcall ***)(CFileChunkMap *, __int64, const struct _GUID *))v11)(v11, a4, v5);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
  return (unsigned int)v8;
}
