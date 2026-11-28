/*
 * XREFs of CFrameTaskManager_CreateInstance @ 0x18002484C
 * Callers:
 *     ?QueryObject@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18007A770 (-QueryObject@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?Release@CFrameTaskManager@@UEAAKXZ @ 0x180026510 (-Release@CFrameTaskManager@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CFrameTaskManager_CreateInstance(__int64 a1, void **a2)
{
  unsigned int v3; // edi
  _QWORD *v4; // rax
  void *v5; // rbx

  *a2 = 0LL;
  v3 = -2147024882;
  v4 = operator new(0x30uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  v5 = v4;
  if ( v4 )
  {
    v4[2] = 0LL;
    v4[4] = 0LL;
    *v4 = &CFrameTaskManager::`vftable'{for `IFrameTaskManager'};
    v4[1] = &CFrameTaskManager::`vftable'{for `CObjectWithSite'};
    *((_DWORD *)v4 + 6) = 1;
    v4[5] = 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v3 = QISearch(v5, &stru_1804DF3A8, &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff, a2);
    CFrameTaskManager::Release((CFrameTaskManager *)v5);
  }
  return v3;
}
