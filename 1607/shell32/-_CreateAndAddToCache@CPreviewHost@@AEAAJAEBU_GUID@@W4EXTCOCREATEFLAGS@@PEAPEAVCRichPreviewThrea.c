/*
 * XREFs of ?_CreateAndAddToCache@CPreviewHost@@AEAAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAPEAVCRichPreviewThreadData@@@Z @ 0x1804A2C7C
 * Callers:
 *     ?Load@CPreviewHost@@UEAAJPEAUIShellItem@@@Z @ 0x1804A2A40 (-Load@CPreviewHost@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     DPA_DeletePtr @ 0x180062240 (DPA_DeletePtr.c)
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     DPA_InsertPtr @ 0x1800E0E70 (DPA_InsertPtr.c)
 *     ?CreateInstance@CRichPreviewThreadData@@SAJPEAUHINSTANCE__@@PEAUHWND__@@AEBU_GUID@@W4EXTCOCREATEFLAGS@@1PEAPEAV1@@Z @ 0x1804ADDCC (-CreateInstance@CRichPreviewThreadData@@SAJPEAUHINSTANCE__@@PEAUHWND__@@AEBU_GUID@@W4EXTCOCREATE.c)
 *     ?Release@CRichPreviewThreadData@@UEAAKXZ @ 0x1804AE300 (-Release@CRichPreviewThreadData@@UEAAKXZ.c)
 *     ?_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z @ 0x1804AEEEC (-_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z.c)
 */

__int64 __fastcall CPreviewHost::_CreateAndAddToCache(__int64 a1, __int64 a2, __int64 a3, volatile signed __int32 **a4)
{
  int Instance; // edi
  _DWORD *v7; // rax
  CRichPreviewThreadData *Ptr; // rax
  CRichPreviewThreadData *v9; // rax
  volatile signed __int32 *p; // [rsp+40h] [rbp+8h]

  *a4 = 0LL;
  Instance = CRichPreviewThreadData::CreateInstance(*(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 64), a2);
  if ( Instance >= 0 )
  {
    v7 = *(_DWORD **)(a1 + 48);
    if ( v7 )
      LODWORD(v7) = *v7;
    if ( (_DWORD)v7 == 4 )
    {
      Ptr = (CRichPreviewThreadData *)g_pfn_DPA_GetPtr(*(HDPA *)(a1 + 48), 3LL);
      CRichPreviewThreadData::_PostMessageToBGThread(Ptr, 0x404u, 0LL, 0LL);
      v9 = (CRichPreviewThreadData *)g_pfn_DPA_GetPtr(*(HDPA *)(a1 + 48), 3LL);
      CRichPreviewThreadData::Release(v9);
      g_pfn_DPA_DeletePtr(*(HDPA *)(a1 + 48), 3);
    }
    if ( DPA_InsertPtr(*(HDPA *)(a1 + 48), 0, (void *)p) == -1 )
    {
      Instance = -2147024882;
      CRichPreviewThreadData::Release((CRichPreviewThreadData *)p);
    }
    else
    {
      Instance = 0;
      _InterlockedIncrement(p + 2);
      *a4 = p;
    }
  }
  return (unsigned int)Instance;
}
