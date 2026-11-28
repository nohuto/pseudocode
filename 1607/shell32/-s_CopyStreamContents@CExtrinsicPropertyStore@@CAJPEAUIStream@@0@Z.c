/*
 * XREFs of ?s_CopyStreamContents@CExtrinsicPropertyStore@@CAJPEAUIStream@@0@Z @ 0x18040B6FC
 * Callers:
 *     ?_CommitThumbnail@CExtrinsicPropertyStore@@AEAAJXZ @ 0x18040B360 (-_CommitThumbnail@CExtrinsicPropertyStore@@AEAAJXZ.c)
 *     ?s_GetThumbnailStreamValue@CExtrinsicPropertyStore@@CAJPEAV1@PEAUtagPROPVARIANT@@@Z @ 0x18040B780 (-s_GetThumbnailStreamValue@CExtrinsicPropertyStore@@CAJPEAV1@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

int __fastcall CExtrinsicPropertyStore::s_CopyStreamContents(IStream *pstmFrom, IStream *pstm)
{
  int result; // eax
  ULARGE_INTEGER pui; // [rsp+20h] [rbp-18h] BYREF

  result = IStream_Size(pstmFrom, &pui);
  if ( result >= 0 )
  {
    result = IStream_Reset(pstmFrom);
    if ( result >= 0 )
    {
      result = IStream_Copy(pstmFrom, pstm, pui.LowPart);
      if ( result >= 0 )
        return IStream_Reset(pstm);
    }
  }
  return result;
}
