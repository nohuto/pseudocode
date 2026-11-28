/*
 * XREFs of IppChecksumNetBufferList @ 0x1C016DD28
 * Callers:
 *     IppRebuildUpperLayerProtocolChecksum @ 0x1C016F5F8 (IppRebuildUpperLayerProtocolChecksum.c)
 * Callees:
 *     IppChecksumDatagram @ 0x1C009D6C0 (IppChecksumDatagram.c)
 *     IppFillChecksumAtOffset @ 0x1C016E12C (IppFillChecksumAtOffset.c)
 */

__int64 __fastcall IppChecksumNetBufferList(__int64 a1, int a2, unsigned __int16 a3, __int64 a4, char a5)
{
  __int64 result; // rax
  __int64 i; // rdi
  __int64 v11; // rcx
  unsigned __int16 v12; // ax

  result = *(_QWORD *)(a4 + 8);
  for ( i = *(_QWORD *)(result + 8); i; i = *(_QWORD *)i )
  {
    v11 = i;
    if ( a5 )
      v11 = 0LL;
    v12 = IppChecksumDatagram(
            v11,
            *(_DWORD *)(i + 24),
            **(_QWORD **)(*(_QWORD *)(a4 + 216) + 16LL),
            a4 + 224,
            *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
            *(_DWORD *)(a4 + 32),
            a2);
    result = IppFillChecksumAtOffset(v12, a3, i);
  }
  return result;
}
