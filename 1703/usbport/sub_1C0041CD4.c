/*
 * XREFs of sub_1C0041CD4 @ 0x1C0041CD4
 * Callers:
 *     sub_1C00398C0 @ 0x1C00398C0 (sub_1C00398C0.c)
 *     sub_1C0041600 @ 0x1C0041600 (sub_1C0041600.c)
 *     sub_1C00416C0 @ 0x1C00416C0 (sub_1C00416C0.c)
 *     sub_1C0041AF0 @ 0x1C0041AF0 (sub_1C0041AF0.c)
 *     sub_1C0041BA0 @ 0x1C0041BA0 (sub_1C0041BA0.c)
 * Callees:
 *     sub_1C0042328 @ 0x1C0042328 (sub_1C0042328.c)
 */

void __fastcall sub_1C0041CD4(KSPIN_LOCK *Context, int a2)
{
  KSPIN_LOCK *v2; // rsi
  KIRQL v5; // dl
  KIRQL v6; // [rsp+38h] [rbp+10h]

  v2 = Context + 105;
  v5 = KeAcquireSpinLockRaiseToDpc(Context + 105);
  v6 = v5;
  *((_DWORD *)Context + *((unsigned __int8 *)Context + 833) + 192) = a2;
  *((_BYTE *)Context + 833) = (*((_BYTE *)Context + 833) + 1) & 0xF;
  *((_DWORD *)Context + *((unsigned __int8 *)Context + 925) + 215) = a2;
  *((_BYTE *)Context + 925) = (*((_BYTE *)Context + 925) + 1) & 0xF;
  if ( !*((_BYTE *)Context + 848) )
  {
    *((_BYTE *)Context + 848) = 1;
    sub_1C0042328(Context);
    v5 = v6;
  }
  KeReleaseSpinLock(v2, v5);
}
