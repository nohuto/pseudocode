/*
 * XREFs of NtfsMoveFcbToDelayedCloseQueueTail @ 0x1C01822AC
 * Callers:
 *     NtfsGetReparsePointValue @ 0x1C010946C (NtfsGetReparsePointValue.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsMoveFcbToDelayedCloseQueueTail(__int64 a1)
{
  __int64 v1; // rsi
  unsigned int v3; // ebx
  _QWORD *v4; // rdx
  _QWORD *v5; // r8
  _QWORD *v6; // rax
  _QWORD *v7; // rcx
  _QWORD *v8; // rcx

  v1 = *(_QWORD *)(a1 + 88);
  v3 = 0;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v1 + 8392));
  if ( *(_DWORD *)(a1 + 244) )
  {
    v4 = *(_QWORD **)(v1 + 8384);
    v5 = (_QWORD *)(v1 + 8376);
    while ( v4 != v5 )
    {
      if ( *(_QWORD *)(*(v4 - 5) + 168LL) == a1 )
      {
        v6 = (_QWORD *)*v4;
        ++v3;
        if ( (_QWORD *)*v4 != v5 )
        {
          v7 = (_QWORD *)v4[1];
          if ( (_QWORD *)v6[1] != v4 || (_QWORD *)*v7 != v4 )
            __fastfail(3u);
          *v7 = v6;
          v6[1] = v7;
          v8 = *(_QWORD **)(v1 + 8384);
          if ( (_QWORD *)*v8 != v5 )
            __fastfail(3u);
          *v4 = v5;
          v4[1] = v8;
          *v8 = v4;
          *(_QWORD *)(v1 + 8384) = v4;
          v4 = v6;
        }
        if ( v3 >= *(_DWORD *)(a1 + 244) )
          break;
      }
      v4 = (_QWORD *)v4[1];
    }
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v1 + 8392));
}
