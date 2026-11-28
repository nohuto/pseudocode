/*
 * XREFs of ?_UpdateSummary@COperationStatusTile@@AEAAJPEBG@Z @ 0x180165674
 * Callers:
 *     ?_UpdateSummaryFromValues@COperationStatusTile@@AEAAJ_K0000@Z @ 0x18016570C (-_UpdateSummaryFromValues@COperationStatusTile@@AEAAJ_K0000@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800753C8 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x18011E2B8 (SHFormatResMessageArgAlloc.c)
 *     ?SetSummary@OperationTileElement@@QEAAJPEBG@Z @ 0x1801634EC (-SetSummary@OperationTileElement@@QEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall COperationStatusTile::_UpdateSummary(COperationStatusTile *this, const unsigned __int16 *a2)
{
  int v4; // edx
  unsigned int v5; // ebx
  unsigned __int16 v7; // r8
  int v8; // eax
  unsigned int v9; // ebx
  void *v10; // [rsp+20h] [rbp-28h]
  HLOCAL hMem; // [rsp+30h] [rbp-18h] BYREF

  v4 = *((_DWORD *)this + 52);
  switch ( v4 )
  {
    case 2:
      v9 = 33247;
      goto LABEL_15;
    case 4:
      v9 = 33245;
      goto LABEL_15;
    case 5:
      v9 = 33244;
      goto LABEL_15;
    case 6:
      v9 = 33243;
      goto LABEL_15;
    case 8:
      v9 = 33246;
LABEL_15:
      LocalFree(0LL);
      hMem = 0LL;
      v8 = SHFormatResMessageArgAlloc((__int64)g_hinst, v9, (__int64)&hMem, a2);
      goto LABEL_16;
  }
  if ( v4 != 3 )
    return (unsigned int)OperationTileElement::SetSummary(*((OperationTileElement **)this + 19), a2);
  hMem = 0LL;
  LocalFree(0LL);
  v8 = TResourceStringAllocCopyEx<unsigned short *>(
         g_hinst,
         33252LL,
         v7,
         (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
         v10,
         (char *)&hMem);
LABEL_16:
  v5 = v8;
  if ( v8 >= 0 )
    v5 = OperationTileElement::SetSummary(*((OperationTileElement **)this + 19), (const unsigned __int16 *)hMem);
  LocalFree(hMem);
  return v5;
}
