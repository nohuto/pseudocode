/*
 * XREFs of Fl48pSendArpPacket @ 0x1C00784B8
 * Callers:
 *     Fl48SendNeighborSolicitation @ 0x1C0078490 (Fl48SendNeighborSolicitation.c)
 *     Fl48SendNeighborAdvertisement @ 0x1C018CCA0 (Fl48SendNeighborAdvertisement.c)
 * Callees:
 *     FlpSendPacketsHelper @ 0x1C0078670 (FlpSendPacketsHelper.c)
 *     Fl48pAllocateArpPacket @ 0x1C0078A5C (Fl48pAllocateArpPacket.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

__int64 __fastcall Fl48pSendArpPacket(__int64 a1, _DWORD *a2, _DWORD *a3, const void *a4, __int16 a5)
{
  __int64 v5; // rbp
  int v9; // edi
  int v10; // r14d
  __int64 result; // rax
  __int64 v13; // rbx
  __int16 v14; // ax
  char *v15; // rbx
  char *v16; // rbx
  void *v17; // rcx
  __int64 v18; // [rsp+70h] [rbp+8h] BYREF

  v5 = *(_QWORD *)(a1 + 40);
  v9 = *(unsigned __int8 *)(v5 + 984);
  v10 = *(unsigned __int8 *)(v5 + 986);
  result = Fl48pAllocateArpPacket(&v18, (unsigned int)(v9 + 2 * (v10 + 8)), *(unsigned __int8 *)(v5 + 984));
  v13 = result;
  if ( result )
  {
    if ( *(_DWORD *)(v5 + 216) )
    {
      return NetioDereferenceNetBufferList(v18, 0LL);
    }
    else
    {
      v14 = 256;
      if ( (_WORD)v9 != 14 )
        v14 = 1536;
      *(_WORD *)v13 = v14;
      *(_BYTE *)(v13 + 4) = v10;
      *(_WORD *)(v13 + 2) = 8;
      *(_WORD *)(v13 + 6) = __ROR2__(a5, 8);
      *(_BYTE *)(v13 + 5) = 4;
      v15 = (char *)(v13 + 8);
      memmove(v15, (const void *)(v5 + 1264), (unsigned __int16)v10);
      v16 = &v15[(unsigned __int16)v10];
      *(_DWORD *)v16 = *a2;
      v17 = v16 + 4;
      if ( a4 )
        memmove(v17, a4, (unsigned __int16)v10);
      else
        memset(v17, 0, (unsigned __int16)v10);
      *(_DWORD *)&v16[(unsigned __int16)v10 + 4] = *a3;
      return FlpSendPacketsHelper(a1, 0LL, 2054LL);
    }
  }
  return result;
}
