/*
 * XREFs of ?MsgEvent_NotifyDeliveryAndFree@@YAXPEAU_MSGEVENT@@@Z @ 0x18008C2A4
 * Callers:
 *     ?s_DispatchCallback@CCollapsingClient@@KAXPEAUHWND__@@I_K_J@Z @ 0x18008C270 (-s_DispatchCallback@CCollapsingClient@@KAXPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Step@?$CLinkedWalk@VCRegisteredClient@@@@QEAAHXZ @ 0x18007B0E8 (-Step@-$CLinkedWalk@VCRegisteredClient@@@@QEAAHXZ.c)
 */

void __fastcall MsgEvent_NotifyDeliveryAndFree(struct _MSGEVENT *lpMem)
{
  __int64 v2; // rax
  int v3; // r9d
  int v4; // r10d
  _DWORD *v5; // rax
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF
  _DWORD *v7; // [rsp+28h] [rbp-10h]

  v2 = *((_QWORD *)lpMem + 2) + 72LL;
  v7 = 0LL;
  v6 = v2;
  while ( (unsigned int)CLinkedWalk<CRegisteredClient>::Step((__int64)&v6) )
  {
    v5 = v7;
    if ( v7 )
      v5 = v7 + 2;
    if ( v5[20] == v4 && v5[22] == v3 )
    {
      --v5[25];
      break;
    }
  }
  SHFreeShared(*(HANDLE *)lpMem, *((_DWORD *)lpMem + 2));
  CZeroInitNew::operator delete(lpMem);
}
