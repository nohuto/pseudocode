/*
 * XREFs of ?_ClearChunkMap@CFilePlaceholder@@AEAAJXZ @ 0x18040F1C8
 * Callers:
 *     _lambda_10be4feeeff633dec7cce82e678a77d0_::operator() @ 0x18040D2D0 (_lambda_10be4feeeff633dec7cce82e678a77d0_--operator().c)
 *     ?ClearPrimaryStream@CFilePlaceholder@@UEAAJXZ @ 0x18040DD50 (-ClearPrimaryStream@CFilePlaceholder@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?CreateFileChunkMap@FilePlaceholderHelper@Internal@Windows@@YAJPEBGAEBUFILE_PLACEHOLDER_INFORMATION@@W4PLACEHOLDER_STATES@@AEBU_GUID@@PEAPEAX@Z @ 0x1804A0090 (-CreateFileChunkMap@FilePlaceholderHelper@Internal@Windows@@YAJPEBGAEBUFILE_PLACEHOLDER_INFORMAT.c)
 */

__int64 __fastcall CFilePlaceholder::_ClearChunkMap(CFilePlaceholder *this)
{
  int v2; // ebx
  void **v4; // [rsp+28h] [rbp-20h]
  struct _GUID v5; // [rsp+30h] [rbp-18h] BYREF

  *(_QWORD *)&v5.Data1 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v5);
  v2 = Windows::Internal::FilePlaceholderHelper::CreateFileChunkMap(
         *((Windows::Internal::FilePlaceholderHelper **)this + 14),
         (const unsigned __int16 *)this + 72,
         (const struct FILE_PLACEHOLDER_INFORMATION *)*((unsigned int *)this + 35),
         (enum PLACEHOLDER_STATES)&GUID_0095a475_f357_475c_a5b7_cb183e48a1be,
         &v5,
         v4);
  if ( v2 >= 0 )
    v2 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)&v5.Data1 + 40LL))(*(_QWORD *)&v5.Data1, 1LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v5);
  return (unsigned int)v2;
}
