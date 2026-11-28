/*
 * XREFs of ?_FindInCache@CPreviewHost@@AEAAPEAVCRichPreviewThreadData@@AEBU_GUID@@@Z @ 0x1804A2D6C
 * Callers:
 *     ?Load@CPreviewHost@@UEAAJPEAUIShellItem@@@Z @ 0x1804A2A40 (-Load@CPreviewHost@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     DPA_DeletePtr @ 0x180062240 (DPA_DeletePtr.c)
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     ??$SafeRelease@VCRichPreviewThreadData@@@@YAXPEAPEAVCRichPreviewThreadData@@@Z @ 0x180093E4C (--$SafeRelease@VCRichPreviewThreadData@@@@YAXPEAPEAVCRichPreviewThreadData@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?Release@CRichPreviewThreadData@@UEAAKXZ @ 0x1804AE300 (-Release@CRichPreviewThreadData@@UEAAKXZ.c)
 */

struct CRichPreviewThreadData *__fastcall CPreviewHost::_FindInCache(CPreviewHost *this, const struct _GUID *a2)
{
  CRichPreviewThreadData *v2; // rbx
  int i; // edi
  _DWORD *v6; // rax
  char *Ptr; // rax
  __int64 v8; // rcx
  CRichPreviewThreadData *v10; // [rsp+30h] [rbp-38h] BYREF
  DWORD dwindex; // [rsp+38h] [rbp-30h] BYREF

  v2 = 0LL;
  for ( i = 0; ; ++i )
  {
    v6 = (_DWORD *)*((_QWORD *)this + 6);
    if ( v6 )
      LODWORD(v6) = *v6;
    if ( i >= (int)v6 )
      break;
    if ( g_pfn_DPA_GetPtr(*((HDPA *)this + 6), i) )
    {
      Ptr = (char *)g_pfn_DPA_GetPtr(*((HDPA *)this + 6), i);
      v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)(Ptr + 12);
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)(Ptr + 12) )
        v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)(Ptr + 20);
      if ( !v8 )
      {
        v10 = (CRichPreviewThreadData *)g_pfn_DPA_GetPtr(*((HDPA *)this + 6), i);
        _InterlockedIncrement((volatile signed __int32 *)v10 + 2);
        v2 = v10;
        if ( v10 && (!*((_QWORD *)v10 + 6) || CoWaitForMultipleHandles(0, 0x7D0u, 1u, (LPHANDLE)v10 + 6, &dwindex) < 0) )
        {
          CRichPreviewThreadData::Release(v10);
          g_pfn_DPA_DeletePtr(*((HDPA *)this + 6), i);
          SafeRelease<CRichPreviewThreadData>(&v10);
          return v10;
        }
        return v2;
      }
    }
  }
  return v2;
}
