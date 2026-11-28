/*
 * XREFs of ?_CommitThumbnail@CExtrinsicPropertyStore@@AEAAJXZ @ 0x1803E5A80
 * Callers:
 *     ?Commit@CExtrinsicPropertyStore@@UEAAJXZ @ 0x1803E4DF0 (-Commit@CExtrinsicPropertyStore@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_CreateEmptyFileStream@CExtrinsicPropertyStore@@AEAAJPEBGPEAPEAUIStream@@@Z @ 0x1803E5B58 (-_CreateEmptyFileStream@CExtrinsicPropertyStore@@AEAAJPEBGPEAPEAUIStream@@@Z.c)
 *     ?s_CopyStreamContents@CExtrinsicPropertyStore@@CAJPEAUIStream@@0@Z @ 0x1803E5F08 (-s_CopyStreamContents@CExtrinsicPropertyStore@@CAJPEAUIStream@@0@Z.c)
 *     DeleteFileWithUsnSourceInfo @ 0x18057B5D8 (DeleteFileWithUsnSourceInfo.c)
 */

__int64 __fastcall CExtrinsicPropertyStore::_CommitThumbnail(CExtrinsicPropertyStore *this, __int64 a2)
{
  int v3; // esi
  int v4; // ecx
  IStream *v5; // rbx
  IStream *pstm; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  v4 = *((_DWORD *)this + 58) - 2;
  if ( v4 )
  {
    if ( v4 == 1 )
      DeleteFileWithUsnSourceInfo(*((_QWORD *)this + 25), a2, *((unsigned int *)this + 49));
  }
  else
  {
    pstm = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&pstm);
    v3 = CExtrinsicPropertyStore::_CreateEmptyFileStream(this, *((const unsigned __int16 **)this + 25), &pstm);
    if ( v3 >= 0 )
    {
      v5 = pstm;
      v3 = CExtrinsicPropertyStore::s_CopyStreamContents(*((IStream **)this + 28), pstm);
      if ( v3 >= 0 )
        v3 = ((__int64 (__fastcall *)(IStream *, __int64))v5->lpVtbl->Commit)(v5, 4LL);
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&pstm);
  }
  return (unsigned int)v3;
}
