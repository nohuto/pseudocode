/*
 * XREFs of ?_UpdateSummary@COperationStatusTile@@AEAAJPEBG@Z @ 0x1802B5450
 * Callers:
 *     ?_UpdateSummaryFromValues@COperationStatusTile@@AEAAJ_K0000@Z @ 0x1802B55D4 (-_UpdateSummaryFromValues@COperationStatusTile@@AEAAJ_K0000@Z.c)
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x180010498 (SHFormatResMessageArgAlloc.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x180015260 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?SetSummary@OperationTileElement@@QEAAJPEBG@Z @ 0x1802A9C70 (-SetSummary@OperationTileElement@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall COperationStatusTile::_UpdateSummary(COperationStatusTile *this, const unsigned __int16 *a2)
{
  int v4; // edx
  unsigned __int16 v5; // r8
  int v6; // eax
  unsigned int v7; // ebx
  unsigned int v8; // ebx
  void *v10; // [rsp+20h] [rbp-28h]
  HLOCAL hMem; // [rsp+30h] [rbp-18h] BYREF

  v4 = *((_DWORD *)this + 52);
  switch ( v4 )
  {
    case 2:
      v8 = 33247;
      goto LABEL_14;
    case 4:
      v8 = 33245;
      goto LABEL_14;
    case 5:
      v8 = 33244;
      goto LABEL_14;
    case 6:
      v8 = 33243;
      goto LABEL_14;
    case 8:
      v8 = 33246;
LABEL_14:
      LocalFree(0LL);
      hMem = 0LL;
      v6 = SHFormatResMessageArgAlloc((__int64)g_hinst, v8, (__int64)&hMem, a2);
      goto LABEL_15;
  }
  if ( v4 != 3 )
    return (unsigned int)OperationTileElement::SetSummary(*((OperationTileElement **)this + 19), a2);
  hMem = 0LL;
  LocalFree(0LL);
  v6 = TResourceStringAllocCopyEx<unsigned short *>(
         g_hinst,
         33252LL,
         v5,
         (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
         v10,
         (char *)&hMem);
LABEL_15:
  v7 = v6;
  if ( v6 >= 0 )
    v7 = OperationTileElement::SetSummary(*((OperationTileElement **)this + 19), (const unsigned __int16 *)hMem);
  LocalFree(hMem);
  return v7;
}
