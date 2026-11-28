/*
 * XREFs of ?_AddResultsToPopup@CMultiComplete@@AEAAJXZ @ 0x180482F80
 * Callers:
 *     ?OnCreated@CMultiComplete@@UEAAJXZ @ 0x180482450 (-OnCreated@CMultiComplete@@UEAAJXZ.c)
 *     ?_EnsurePopup@CMultiComplete@@AEAAJXZ @ 0x1804831E0 (-_EnsurePopup@CMultiComplete@@AEAAJXZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall CMultiComplete::_AddResultsToPopup(CMultiComplete *this)
{
  __int64 v1; // rdi
  int v3; // r13d
  int v4; // esi
  int v5; // r12d
  int *v6; // rax
  int v7; // r14d
  int v8; // r15d
  __int64 **ItemPtr; // rbx
  __int64 v10; // rdi
  __int64 result; // rax
  BOOL SecuritySet; // [rsp+20h] [rbp-98h] BYREF
  _DWORD v13[5]; // [rsp+24h] [rbp-94h] BYREF
  __int64 v14; // [rsp+38h] [rbp-80h]
  int v15; // [rsp+44h] [rbp-74h]
  __int64 v16; // [rsp+48h] [rbp-70h]

  v1 = *((_QWORD *)this + 8);
  v3 = *((_DWORD *)this + 8);
  *((_DWORD *)this + 8) = 1;
  v4 = 0;
  v5 = 0;
  (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v1 + 112LL))(v1, 1LL, 0LL);
  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 8) + 48LL))(*((_QWORD *)this + 8), 1LL);
  v6 = (int *)*((_QWORD *)this + 25);
  v7 = 0;
  if ( v6 )
    v8 = *v6;
  else
    v8 = 0;
  do
  {
    if ( v7 >= v8 )
      break;
    ItemPtr = (__int64 **)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 25), v7);
    memset_0(v13, 0, 0x54uLL);
    v10 = *((_QWORD *)this + 8);
    SecuritySet = 15;
    v13[0] = 0x7FFFFFFF;
    v15 = -2;
    v14 = **ItemPtr;
    v13[3] = 2;
    v13[2] = *((_DWORD *)*ItemPtr + 4) != 0 ? 2 : 0;
    v16 = v7++;
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, BOOL *))(*(_QWORD *)v10 + 32LL))(
           v10,
           1LL,
           0LL,
           &SecuritySet);
  }
  while ( v5 >= 0 );
  (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 8) + 112LL))(*((_QWORD *)this + 8), 1LL, 1LL);
  *((_DWORD *)this + 8) = v3;
  result = (unsigned int)v5;
  LOBYTE(v4) = v5 >= 0;
  *((_DWORD *)this + 18) = v4;
  return result;
}
