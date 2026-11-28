/*
 * XREFs of ?_AddResultsToPopup@CMultiComplete@@AEAAJXZ @ 0x18047FBA0
 * Callers:
 *     ?OnCreated@CMultiComplete@@UEAAJXZ @ 0x18047F160 (-OnCreated@CMultiComplete@@UEAAJXZ.c)
 *     ?_EnsurePopup@CMultiComplete@@AEAAJXZ @ 0x18047FDCC (-_EnsurePopup@CMultiComplete@@AEAAJXZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMultiComplete::_AddResultsToPopup(CMultiComplete *this)
{
  int v1; // r15d
  int v3; // edi
  int v4; // ebx
  int *v5; // rax
  int v6; // ebp
  int v7; // r14d
  __int64 **ItemPtr; // rbx
  __int64 v9; // rcx
  __int64 result; // rax
  int v11; // [rsp+30h] [rbp-98h] BYREF
  _DWORD v12[5]; // [rsp+34h] [rbp-94h] BYREF
  __int64 v13; // [rsp+48h] [rbp-80h]
  int v14; // [rsp+54h] [rbp-74h]
  __int64 v15; // [rsp+58h] [rbp-70h]

  v1 = *((_DWORD *)this + 8);
  *((_DWORD *)this + 8) = 1;
  v3 = 0;
  v4 = 0;
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 8) + 112LL))(*((_QWORD *)this + 8), 1LL, 0LL);
  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 8) + 48LL))(*((_QWORD *)this + 8), 1LL);
  v5 = (int *)*((_QWORD *)this + 25);
  v6 = 0;
  if ( v5 )
    v7 = *v5;
  else
    v7 = 0;
  do
  {
    if ( v6 >= v7 )
      break;
    ItemPtr = (__int64 **)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 25), v6);
    memset_0(v12, 0, 0x54uLL);
    v11 = 15;
    v12[0] = 0x7FFFFFFF;
    v14 = -2;
    v13 = **ItemPtr;
    v12[3] = 2;
    v9 = *((_QWORD *)this + 8);
    v12[2] = *((_DWORD *)*ItemPtr + 4) != 0 ? 2 : 0;
    v15 = v6++;
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, int *))(*(_QWORD *)v9 + 32LL))(v9, 1LL, 0LL, &v11);
  }
  while ( v4 >= 0 );
  (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 8) + 112LL))(*((_QWORD *)this + 8), 1LL, 1LL);
  *((_DWORD *)this + 8) = v1;
  result = (unsigned int)v4;
  LOBYTE(v3) = v4 >= 0;
  *((_DWORD *)this + 18) = v3;
  return result;
}
