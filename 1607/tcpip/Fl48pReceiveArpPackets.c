/*
 * XREFs of Fl48pReceiveArpPackets @ 0x1C0054210
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00C5AD0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

__int64 __fastcall Fl48pReceiveArpPackets(__int64 a1, _QWORD *a2, char a3)
{
  __int64 v3; // r12
  int v6; // esi
  ULONG v7; // r15d
  __int64 v8; // rdx
  _QWORD *i; // rbx
  struct _NET_BUFFER *v10; // rcx
  _WORD *DataBuffer; // r9
  char *v12; // rbp
  __int64 v13; // r14
  unsigned __int16 v14; // ax
  __int64 v16; // r9
  __int64 v18; // [rsp+38h] [rbp-A0h]
  _BYTE Storage[80]; // [rsp+40h] [rbp-98h] BYREF

  v3 = *(_QWORD *)(a1 + 40);
  v6 = *(unsigned __int8 *)(v3 + 986);
  v7 = 2 * v6 + 16;
  memset(Storage, 0, sizeof(Storage));
  for ( i = a2; i; i = (_QWORD *)*i )
  {
    v10 = (struct _NET_BUFFER *)i[1];
    if ( v10->DataLength >= v7 )
    {
      DataBuffer = NdisGetDataBuffer(v10, v7, Storage, 1u, 0);
      if ( (*DataBuffer == 256 || *DataBuffer == 1536)
        && DataBuffer[1] == 8
        && *((unsigned __int8 *)DataBuffer + 4) == (_WORD)v6
        && *((_BYTE *)DataBuffer + 5) == 4 )
      {
        v12 = (char *)(DataBuffer + 4);
        v13 = (__int64)DataBuffer + (unsigned __int16)v6 + 8;
        v14 = __ROR2__(DataBuffer[3], 8);
        v18 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 32) + 304LL) + 8LL);
        v8 = (unsigned int)v14 - 1;
        if ( v14 == 1 )
        {
          (*(void (__fastcall **)(_QWORD, char *, __int64, __int64))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 32) + 304LL)
                                                                               + 8LL)
                                                                   + 80LL))(
            *(_QWORD *)(a1 + 80),
            v12,
            v13,
            (unsigned __int16)v6 + v13 + 4);
        }
        else if ( v14 == 2 )
        {
          LOBYTE(v16) = memcmp((const void *)(v13 + 4), (const void *)(v3 + 1264), (unsigned __int16)v6) == 0;
          (*(void (__fastcall **)(_QWORD, char *, __int64, __int64))(v18 + 88))(*(_QWORD *)(a1 + 80), v12, v13, v16);
        }
      }
    }
  }
  LOBYTE(v8) = a3;
  return NetioDereferenceNetBufferListChain(a2, v8);
}
