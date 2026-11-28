/*
 * XREFs of OlmWorkQueueRoutine @ 0x1C0085CF0
 * Callers:
 *     <none>
 * Callees:
 *     InetSetInterfacePropertyAf @ 0x1C0081F58 (InetSetInterfacePropertyAf.c)
 *     _OlmDereferenceInterface @ 0x1C00863BC (_OlmDereferenceInterface.c)
 *     OlmDereferenceAfInfo @ 0x1C0086C90 (OlmDereferenceAfInfo.c)
 *     OlmSetConnectionOffloadParameters @ 0x1C0086D48 (OlmSetConnectionOffloadParameters.c)
 *     OlmReferenceAfInfo @ 0x1C0086DE8 (OlmReferenceAfInfo.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 */

__int64 __fastcall OlmWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rdi
  _QWORD *v3; // rdi
  KIRQL v4; // r13
  int v5; // r12d
  unsigned int v6; // ecx
  int v7; // ebx
  int v8; // r15d
  __int64 *v9; // rsi
  __int64 result; // rax
  KIRQL v11; // al
  unsigned __int8 v12; // dl
  int v13; // ebx
  KIRQL v14; // al
  _DWORD v15[8]; // [rsp+40h] [rbp-58h] BYREF

  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    v3 = v2 - 29;
    v4 = KeAcquireSpinLockRaiseToDpc(v3 + 3);
    v5 = *((_WORD *)v3 + 154) & 0x200;
    v6 = *((_DWORD *)v3 + 77) & 0xFFFFF0FF;
    v7 = *((_WORD *)v3 + 154) & 0x800;
    v8 = *((_WORD *)v3 + 154) & 0x400;
    *((_DWORD *)v3 + 77) = v6;
    if ( (v6 & 1) != 0 )
    {
      v9 = v3 + 4;
LABEL_3:
      OlmReferenceAfInfo(v9);
      goto LABEL_4;
    }
    if ( (v6 & 2) != 0 )
    {
      v9 = v3 + 11;
      goto LABEL_3;
    }
    v9 = 0LL;
LABEL_4:
    KeReleaseSpinLock(v3 + 3, v4);
    if ( (v5 || v8) && v9 )
      OlmSetConnectionOffloadParameters(v3, *v9, v9[1], 0LL);
    if ( v7 )
    {
      if ( v9 )
      {
        memset(v15, 0, sizeof(v15));
        v11 = KeAcquireSpinLockRaiseToDpc(v3 + 3);
        v12 = *((_BYTE *)v3 + 312);
        v15[4] |= 1u;
        BYTE2(v15[5]) = v12 & 3;
        HIBYTE(v15[5]) = (v12 >> 2) & 3;
        v15[0] = 1704832;
        KeReleaseSpinLock(v3 + 3, v11);
        v13 = InetSetInterfacePropertyAf(*v9, v9[1], 0, 7, -67042804, (__int64)v15, 32);
        v14 = KeAcquireSpinLockRaiseToDpc(v3 + 3);
        if ( v13 < 0 )
        {
          *((_DWORD *)v3 + 42) |= 0x10u;
          goto LABEL_22;
        }
        *((_DWORD *)v3 + 42) &= ~0x10u;
      }
      else
      {
        v14 = KeAcquireSpinLockRaiseToDpc(v3 + 3);
LABEL_22:
        *((_DWORD *)v3 + 77) &= 0xFFF3FFFF;
        *((_DWORD *)v3 + 55) = 8;
        *((_DWORD *)v3 + 56) = 8;
      }
      KeReleaseSpinLock(v3 + 3, v14);
    }
    if ( v9 )
      OlmDereferenceAfInfo(v9);
    result = OlmDereferenceInterface(v3);
  }
  while ( a1 );
  return result;
}
