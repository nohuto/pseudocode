/*
 * XREFs of OlmActivateAfInterface @ 0x1C00A26F4
 * Callers:
 *     OlmNotifyAddInterface @ 0x1C00A2090 (OlmNotifyAddInterface.c)
 * Callees:
 *     OlmReferenceAfInfo @ 0x1C00A3180 (OlmReferenceAfInfo.c)
 */

void __fastcall OlmActivateAfInterface(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  KIRQL v9; // r14
  __int64 v10; // rcx
  int v11; // edx
  __int64 v12; // rdi
  int v13; // eax
  int v14; // r8d

  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 24));
  if ( *(_WORD *)(a2 + 24) == 2 )
  {
    *(_DWORD *)(a1 + 320) |= 1u;
    v10 = a1 + 32;
    *(_DWORD *)(a1 + 72) = 0;
    v14 = *(_DWORD *)(a1 + 320);
    *(_QWORD *)(a1 + 32) = a2;
    v12 = a5;
    *(_QWORD *)(a1 + 40) = a3;
    *(_QWORD *)(a1 + 80) = a4;
    v13 = v14 ^ (v14 ^ (*(unsigned __int8 *)(a5 + 8) << 20)) & 0x100000;
  }
  else
  {
    *(_DWORD *)(a1 + 320) |= 2u;
    v10 = a1 + 88;
    *(_DWORD *)(a1 + 128) = 0;
    v11 = *(_DWORD *)(a1 + 320);
    *(_QWORD *)(a1 + 88) = a2;
    v12 = a5;
    *(_QWORD *)(a1 + 96) = a3;
    *(_QWORD *)(a1 + 136) = a4;
    v13 = v11 ^ (v11 ^ (*(unsigned __int8 *)(a5 + 8) << 21)) & 0x200000;
  }
  *(_DWORD *)(a1 + 320) = v13;
  OlmReferenceAfInfo(v10);
  *(_WORD *)(a1 + 154) = *(_WORD *)(*(_QWORD *)(v12 + 32) + 32LL);
  *(_DWORD *)(a1 + 160) = *(_DWORD *)(*(_QWORD *)(v12 + 32) + 268LL);
  *(_BYTE *)(a1 + 157) = (*(_DWORD *)(*(_QWORD *)(v12 + 32) + 40LL) & 0x1000) != 0;
  if ( a4 )
    *(_DWORD *)(a1 + 320) |= 0x2000u;
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 24), v9);
}
