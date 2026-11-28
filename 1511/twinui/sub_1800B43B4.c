/*
 * XREFs of sub_1800B43B4 @ 0x1800B43B4
 * Callers:
 *     sub_1800B4680 @ 0x1800B4680 (sub_1800B4680.c)
 *     sub_18057A870 @ 0x18057A870 (sub_18057A870.c)
 *     sub_18057A8F0 @ 0x18057A8F0 (sub_18057A8F0.c)
 *     sub_18057A970 @ 0x18057A970 (sub_18057A970.c)
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800B43B4(RTL_SRWLOCK *a1, IUnknown *a2, _QWORD *a3)
{
  RTL_SRWLOCK *v3; // rbp
  RTL_SRWLOCK *v6; // r14
  int v7; // ebx
  HRESULT StdMarshal; // edi
  IUnknown *v10; // rdi
  DWORD v11; // eax
  LPUNKNOWN pUnkOuter; // [rsp+48h] [rbp+10h] BYREF

  pUnkOuter = a2;
  *a3 = 0LL;
  v3 = a1 + 2;
  AcquireSRWLockShared(a1 + 2);
  v6 = a1 + 3;
  v7 = -(a1[3].Ptr == 0LL);
  ReleaseSRWLockShared(v3);
  if ( v7 >= 0 )
    return (**(unsigned int (__fastcall ***)(PVOID, _DWORD *, _QWORD *))v6->Ptr)(v6->Ptr, &dword_1805F6828, a3);
  AcquireSRWLockExclusive(v3);
  if ( v6->Ptr )
  {
    StdMarshal = 0;
  }
  else
  {
    pUnkOuter = 0LL;
    sub_1800B27BC((volatile signed __int32 **)&pUnkOuter);
    StdMarshal = (*(__int64 (__fastcall **)(RTL_SRWLOCK *, const IID *, LPUNKNOWN *))a1->Ptr)(a1, &iid, &pUnkOuter);
    if ( StdMarshal >= 0 )
    {
      sub_1800B27BC((volatile signed __int32 **)&a1[3]);
      v10 = pUnkOuter;
      v11 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *))a1->Ptr + 9))(a1);
      StdMarshal = CoGetStdMarshalEx(v10, v11, (LPUNKNOWN *)&a1[3]);
      if ( StdMarshal >= 0 )
        (*((void (__fastcall **)(RTL_SRWLOCK *))a1->Ptr + 12))(a1);
    }
    sub_1800B27BC((volatile signed __int32 **)&pUnkOuter);
  }
  ReleaseSRWLockExclusive(v3);
  if ( StdMarshal >= 0 )
    return (**(unsigned int (__fastcall ***)(PVOID, _DWORD *, _QWORD *))v6->Ptr)(v6->Ptr, &dword_1805F6828, a3);
  return (unsigned int)StdMarshal;
}
