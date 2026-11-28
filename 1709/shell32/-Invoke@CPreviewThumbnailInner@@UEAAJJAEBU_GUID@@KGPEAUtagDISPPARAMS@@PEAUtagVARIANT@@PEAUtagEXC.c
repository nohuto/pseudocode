/*
 * XREFs of ?Invoke@CPreviewThumbnailInner@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x180002F60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPreviewThumbnailInner::Invoke(
        CPreviewThumbnailInner *this,
        int a2,
        const struct _GUID *a3,
        __int64 a4,
        unsigned __int16 a5,
        struct tagDISPPARAMS *a6,
        struct tagVARIANT *a7)
{
  __int64 result; // rax

  if ( a7 )
  {
    *(_OWORD *)&a7->vt = 0uLL;
    a7->pRecInfo = 0LL;
  }
  result = 2147942487LL;
  if ( a2 == 222 )
    return CPreviewThumbnailInner::_UpdateItems((CPreviewThumbnailInner *)((char *)this - 216), 1, 0);
  return result;
}
