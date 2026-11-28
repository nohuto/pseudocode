/*
 * XREFs of OlmWorkQueueRoutine @ 0x1C00ACFD0
 * Callers:
 *     <none>
 * Callees:
 *     InetSetInterfacePropertyAf @ 0x1C0091424 (InetSetInterfacePropertyAf.c)
 *     OlmReferenceAfInfo @ 0x1C00A3180 (OlmReferenceAfInfo.c)
 *     _OlmDereferenceInterface @ 0x1C00A9A24 (_OlmDereferenceInterface.c)
 *     OlmDereferenceAfInfo @ 0x1C00AD108 (OlmDereferenceAfInfo.c)
 *     OlmSetConnectionOffloadParameters @ 0x1C00AD944 (OlmSetConnectionOffloadParameters.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 */

__int64 __fastcall OlmWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rdi
  __int64 v3; // rdi
  KIRQL v4; // al
  unsigned int v5; // ecx
  unsigned int v6; // r15d
  unsigned int v7; // ebx
  unsigned int v8; // ecx
  char v9; // r15
  bool v10; // r12
  char v11; // bl
  __int64 *v12; // rsi
  __int64 v13; // r8
  int v14; // r9d
  __int64 result; // rax
  KSPIN_LOCK *v16; // rcx
  KIRQL v17; // al
  unsigned __int8 v18; // dl
  int v19; // ebx
  KIRQL v20; // al
  KIRQL NewIrql; // [rsp+40h] [rbp-30h]
  _BYTE v22[9]; // [rsp+48h] [rbp-28h] BYREF
  __int128 v23; // [rsp+51h] [rbp-1Fh]
  int v24; // [rsp+61h] [rbp-Fh]
  __int16 v25; // [rsp+65h] [rbp-Bh]
  char v26; // [rsp+67h] [rbp-9h]

  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    v3 = (__int64)(v2 - 29);
    v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 24));
    *(_DWORD *)(v3 + 320) &= ~0x100u;
    v5 = *(_DWORD *)(v3 + 320);
    v6 = v5 >> 9;
    v7 = v5 >> 10;
    v8 = v5 & 0xFFFFF1FF;
    v9 = v6 & 1;
    NewIrql = v4;
    v10 = (*(_DWORD *)(v3 + 320) & 0x800) != 0;
    *(_DWORD *)(v3 + 320) = v8;
    v11 = v7 & 1;
    if ( (v8 & 1) != 0 )
    {
      v12 = (__int64 *)(v3 + 32);
LABEL_3:
      OlmReferenceAfInfo(v12);
      goto LABEL_4;
    }
    if ( (v8 & 2) != 0 )
    {
      v12 = (__int64 *)(v3 + 88);
      goto LABEL_3;
    }
    v12 = 0LL;
LABEL_4:
    KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 24), NewIrql);
    if ( (v9 || v11) && v12 )
      OlmSetConnectionOffloadParameters(v3, *v12, v12[1], 0LL);
    if ( v10 )
    {
      v16 = (KSPIN_LOCK *)(v3 + 24);
      if ( v12 )
      {
        memset(v22, 0, sizeof(v22));
        v23 = 0uLL;
        v24 = 0;
        v25 = 0;
        v26 = 0;
        v17 = KeAcquireSpinLockRaiseToDpc(v16);
        v18 = *(_BYTE *)(v3 + 324);
        *(_DWORD *)((char *)&v23 + 7) |= 1u;
        BYTE13(v23) = v18 & 3;
        BYTE14(v23) = (v18 >> 2) & 3;
        *(_DWORD *)v22 = 1704832;
        KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 24), v17);
        v19 = InetSetInterfacePropertyAf(*v12, v12[1], 0, 7, -67042804, (__int64)v22, 32);
        v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 24));
        if ( v19 < 0 )
        {
          *(_DWORD *)(v3 + 168) |= 0x10u;
          goto LABEL_22;
        }
        *(_DWORD *)(v3 + 168) &= ~0x10u;
      }
      else
      {
        v20 = KeAcquireSpinLockRaiseToDpc(v16);
LABEL_22:
        *(_DWORD *)(v3 + 320) &= 0xFFF3FFFF;
        *(_DWORD *)(v3 + 220) = 8;
        *(_DWORD *)(v3 + 224) = 8;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 24), v20);
    }
    if ( v12 )
      OlmDereferenceAfInfo(v12);
    result = OlmDereferenceInterface(v3, 3124, v13, v14);
  }
  while ( a1 );
  return result;
}
