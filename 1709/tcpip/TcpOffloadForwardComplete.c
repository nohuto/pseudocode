/*
 * XREFs of TcpOffloadForwardComplete @ 0x1C0134670
 * Callers:
 *     <none>
 * Callees:
 *     NetioRestoreNetBufferList @ 0x1C0092268 (NetioRestoreNetBufferList.c)
 *     OlmNotifyUploadIndicate @ 0x1C012C394 (OlmNotifyUploadIndicate.c)
 */

void __fastcall TcpOffloadForwardComplete(_QWORD *a1, int a2, char a3)
{
  char v3; // bl
  __int64 v6; // rsi
  __int64 v7; // r13
  __int64 v8; // rbp
  KIRQL v9; // al
  __int64 v10; // rcx
  KIRQL v11; // r12
  __int64 v12; // rbx
  __int64 v13; // rdi
  __int64 v14; // rax
  __int64 v15; // rdx

  v3 = a3;
  do
  {
    v6 = (__int64)a1;
    a1 = (_QWORD *)*a1;
    v7 = *(_QWORD *)(v6 + 88);
    NetioRestoreNetBufferList(v6);
    if ( *(_DWORD *)(v6 + 140) == -1071443967 )
    {
      v8 = *(_QWORD *)(v7 + 16);
      v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v8);
      v10 = *(_QWORD *)(v6 + 8);
      *(_DWORD *)(v6 + 140) = 0;
      v11 = v9;
      v12 = *(_QWORD *)(v10 + 96);
      v13 = *(unsigned int *)(v10 + 104);
      NetioInitializeNetBufferListContext(v6, 0LL, TcpOffloadForwardComplete, v7);
      *(_QWORD *)(*(_QWORD *)(v6 + 8) + 96LL) = v12;
      *(_QWORD *)(*(_QWORD *)(v6 + 8) + 104LL) = v13;
      if ( *(_QWORD *)(v8 + 728) )
        **(_QWORD **)(v8 + 736) = v6;
      else
        *(_QWORD *)(v8 + 728) = v6;
      v14 = *(_QWORD *)(v8 + 696);
      *(_QWORD *)(v8 + 736) = v6;
      if ( *(_DWORD *)(v14 + 16) == 1 )
        OlmNotifyUploadIndicate((PKSPIN_LOCK)v8, v11);
      else
        KeReleaseSpinLock((PKSPIN_LOCK)v8, v11);
      v3 = a3;
    }
    else
    {
      FsbFree(v7);
      LOBYTE(v15) = v3;
      NetioFreeCopyNetBufferList(v6, v15);
    }
    --a2;
  }
  while ( a2 );
}
