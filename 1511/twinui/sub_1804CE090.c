/*
 * XREFs of sub_1804CE090 @ 0x1804CE090
 * Callers:
 *     sub_1804C9D30 @ 0x1804C9D30 (sub_1804C9D30.c)
 *     sub_1804C9EB0 @ 0x1804C9EB0 (sub_1804C9EB0.c)
 *     sub_1804CB040 @ 0x1804CB040 (sub_1804CB040.c)
 *     sub_1804CB3A0 @ 0x1804CB3A0 (sub_1804CB3A0.c)
 *     sub_1804CB730 @ 0x1804CB730 (sub_1804CB730.c)
 *     sub_1804CC720 @ 0x1804CC720 (sub_1804CC720.c)
 *     sub_1804CD0A0 @ 0x1804CD0A0 (sub_1804CD0A0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804CDBEC @ 0x1804CDBEC (sub_1804CDBEC.c)
 */

__int64 __fastcall sub_1804CE090(__int64 a1, IUnknown *a2, char a3)
{
  IAgileReference **v6; // r12
  signed __int32 AgileReference; // edi
  void *v8; // rcx
  __int64 v9; // rdx
  HANDLE Mutex; // r14
  IAgileReference *v11; // rdi
  IAgileReference *v12; // r15
  IAgileReference *ppAgileReference; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v15; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v16; // [rsp+30h] [rbp-D0h]
  __int64 v17; // [rsp+38h] [rbp-C8h]
  RTL_SRWLOCK *v18[2]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Name[264]; // [rsp+50h] [rbp-B0h] BYREF

  sub_1800D466C((RTL_SRWLOCK *)(a1 + 224), v18);
  v6 = (IAgileReference **)(a1 + 88);
  AgileReference = 0;
  if ( *(_QWORD *)(a1 + 88) )
  {
    sub_180008184((__int64 *)(a1 + 88));
    v8 = *(void **)(a1 + 232);
    if ( v8 )
    {
      ReleaseMutex(v8);
      CloseHandle(*(HANDLE *)(a1 + 232));
      *(_QWORD *)(a1 + 232) = 0LL;
    }
    *(_QWORD *)(a1 + 208) = 0LL;
    *(_BYTE *)(a1 + 107) = 0;
  }
  if ( a2 )
  {
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    sub_1800C57DC((__int64)&v15);
    v16 = -1LL;
    v17 = -1LL;
    AgileReference = ((__int64 (__fastcall *)(IUnknown *, __int64 *))a2->__vftable[1].QueryInterface)(a2, &v15);
    if ( AgileReference < 0 )
      goto LABEL_27;
    AgileReference = sub_1804CDBEC(Name, v9, v15, *(_WORD **)(a1 + 136));
    if ( AgileReference < 0 )
      goto LABEL_27;
    Mutex = CreateMutexExW(0LL, Name, 1u, 0x110001u);
    AgileReference = Mutex ? 0 : sub_1800B1F90();
    if ( AgileReference < 0 )
      goto LABEL_27;
    if ( GetLastError() == 183 )
    {
      a3 = 1;
      if ( !WaitForSingleObject(Mutex, 0xFFFFFFFF) )
        goto LABEL_16;
      AgileReference = -2147467259;
    }
    if ( AgileReference < 0 )
    {
LABEL_25:
      if ( Mutex )
      {
        ReleaseMutex(Mutex);
        CloseHandle(Mutex);
      }
LABEL_27:
      sub_1800C57DC((__int64)&v15);
      goto LABEL_28;
    }
LABEL_16:
    v11 = *v6;
    if ( *v6 )
    {
      *v6 = 0LL;
      ((void (__fastcall *)(IAgileReference *))v11->Release)(v11);
    }
    ppAgileReference = 0LL;
    AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &stru_180625450, a2, &ppAgileReference);
    if ( AgileReference < 0 )
    {
      v12 = ppAgileReference;
    }
    else
    {
      v12 = *v6;
      *v6 = ppAgileReference;
    }
    if ( v12 )
    {
      ppAgileReference = 0LL;
      ((void (__fastcall *)(IAgileReference *))v12->Release)(v12);
    }
    if ( AgileReference >= 0 )
    {
      *(_QWORD *)(a1 + 232) = Mutex;
      Mutex = 0LL;
      *(_BYTE *)(a1 + 107) = a3;
    }
    goto LABEL_25;
  }
LABEL_28:
  sub_180133920(v18);
  return (unsigned int)AgileReference;
}
