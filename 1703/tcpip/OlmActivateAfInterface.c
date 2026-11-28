/*
 * XREFs of OlmActivateAfInterface @ 0x1C00850B8
 * Callers:
 *     OlmNotifyAddInterface @ 0x1C0084A00 (OlmNotifyAddInterface.c)
 * Callees:
 *     OlmReferenceAfInfo @ 0x1C0086DE8 (OlmReferenceAfInfo.c)
 */

void __fastcall OlmActivateAfInterface(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  KIRQL v9; // r14
  int v10; // r8d
  __int64 v11; // rdi
  int v12; // eax
  int v13; // edx

  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 24));
  if ( *(_WORD *)(a2 + 24) == 2 )
  {
    *(_DWORD *)(a1 + 308) |= 1u;
    *(_DWORD *)(a1 + 72) = 0;
    v10 = *(_DWORD *)(a1 + 308);
    *(_QWORD *)(a1 + 32) = a2;
    v11 = a5;
    *(_QWORD *)(a1 + 40) = a3;
    *(_QWORD *)(a1 + 80) = a4;
    v12 = v10 ^ (v10 ^ (*(unsigned __int8 *)(a5 + 8) << 20)) & 0x100000;
  }
  else
  {
    *(_DWORD *)(a1 + 308) |= 2u;
    *(_DWORD *)(a1 + 128) = 0;
    v13 = *(_DWORD *)(a1 + 308);
    *(_QWORD *)(a1 + 88) = a2;
    v11 = a5;
    *(_QWORD *)(a1 + 96) = a3;
    *(_QWORD *)(a1 + 136) = a4;
    v12 = v13 ^ (v13 ^ (*(unsigned __int8 *)(a5 + 8) << 21)) & 0x200000;
  }
  *(_DWORD *)(a1 + 308) = v12;
  OlmReferenceAfInfo();
  *(_WORD *)(a1 + 154) = *(_WORD *)(*(_QWORD *)(v11 + 32) + 32LL);
  *(_DWORD *)(a1 + 160) = *(_DWORD *)(*(_QWORD *)(v11 + 32) + 268LL);
  *(_BYTE *)(a1 + 157) = (*(_DWORD *)(*(_QWORD *)(v11 + 32) + 40LL) & 0x1000) != 0;
  if ( a4 )
    *(_DWORD *)(a1 + 308) |= 0x2000u;
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 24), v9);
}
