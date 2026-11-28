/*
 * XREFs of sub_1803E1D20 @ 0x1803E1D20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1803E1D20(__int64 a1, IUnknown *a2, signed __int32 *a3)
{
  IAgileReference *v5; // rbx
  HRESULT AgileReference; // r15d
  IAgileReference *v7; // r14
  __int64 v8; // r14
  signed __int32 v9; // eax
  IAgileReference *v11; // [rsp+20h] [rbp-30h] BYREF
  __int64 v12; // [rsp+28h] [rbp-28h] BYREF
  __int64 v13; // [rsp+30h] [rbp-20h] BYREF
  _RTL_CRITICAL_SECTION *v14[3]; // [rsp+38h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+28h]
  IAgileReference *ppAgileReference; // [rsp+88h] [rbp+38h] BYREF
  __int64 v17; // [rsp+98h] [rbp+48h] BYREF

  v14[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  v5 = 0LL;
  v11 = 0LL;
  v17 = 0LL;
  if ( !a2 )
    goto LABEL_9;
  ppAgileReference = 0LL;
  AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &stru_180622658, a2, &ppAgileReference);
  if ( AgileReference < 0 )
  {
    v7 = ppAgileReference;
  }
  else
  {
    v5 = ppAgileReference;
    v11 = ppAgileReference;
    v7 = 0LL;
    ppAgileReference = 0LL;
  }
  if ( v7 )
  {
    ppAgileReference = 0LL;
    ((void (__fastcall *)(IAgileReference *))v7->Release)(v7);
  }
  if ( AgileReference < 0 )
  {
    sub_1800E45D0((int)retaddr, 366, (int)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp", AgileReference);
  }
  else
  {
LABEL_9:
    sub_1800C6098(a1 + 80, (__int64)v14);
    v8 = *(_QWORD *)(a1 + 64);
    if ( v8 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v8 + 8LL))(*(_QWORD *)(a1 + 64));
      v12 = 0LL;
      v17 = v8;
      sub_180008184(&v12);
    }
    if ( *(IAgileReference **)(a1 + 64) != v5 )
    {
      if ( v5 )
        ((void (__fastcall *)(IAgileReference *))v5->AddRef)(v5);
      v13 = *(_QWORD *)(a1 + 64);
      *(_QWORD *)(a1 + 64) = v5;
      sub_180008184(&v13);
    }
    v9 = _InterlockedIncrement(&dword_18075E4E0);
    *(_DWORD *)(a1 + 72) = v9;
    *a3 = v9;
    sub_18014542C(v14);
    AgileReference = 0;
  }
  sub_180008184(&v17);
  sub_180008184((__int64 *)&v11);
  return (unsigned int)AgileReference;
}
