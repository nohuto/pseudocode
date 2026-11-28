/*
 * XREFs of ?_AddResultsToPopup@CMultiComplete@@AEAAJXZ @ 0x1803F2950
 * Callers:
 *     ?OnCreated@CMultiComplete@@UEAAJXZ @ 0x1803F1F80 (-OnCreated@CMultiComplete@@UEAAJXZ.c)
 *     ?_EnsurePopup@CMultiComplete@@AEAAJXZ @ 0x1803F2B6C (-_EnsurePopup@CMultiComplete@@AEAAJXZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMultiComplete::_AddResultsToPopup(CMultiComplete *this)
{
  int v1; // r14d
  int v3; // ebx
  int *v4; // rax
  int v5; // esi
  int v6; // ebp
  __int64 **ItemPtr; // rbx
  __int64 v8; // rcx
  int v10; // [rsp+30h] [rbp-88h] BYREF
  _DWORD v11[5]; // [rsp+34h] [rbp-84h] BYREF
  __int64 v12; // [rsp+48h] [rbp-70h]
  int v13; // [rsp+54h] [rbp-64h]
  __int64 v14; // [rsp+58h] [rbp-60h]

  v1 = *((_DWORD *)this + 8);
  *((_DWORD *)this + 8) = 1;
  v3 = 0;
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 8) + 112LL))(*((_QWORD *)this + 8), 1LL, 0LL);
  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 8) + 48LL))(*((_QWORD *)this + 8), 1LL);
  v4 = (int *)*((_QWORD *)this + 25);
  if ( v4 )
    v5 = *v4;
  else
    v5 = 0;
  v6 = 0;
  do
  {
    if ( v6 >= v5 )
      break;
    ItemPtr = (__int64 **)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 25), v6);
    memset_0(v11, 0, 0x54uLL);
    v10 = 15;
    v11[0] = 0x7FFFFFFF;
    v13 = -2;
    v12 = **ItemPtr;
    v11[3] = 2;
    v8 = *((_QWORD *)this + 8);
    v11[2] = *((_DWORD *)*ItemPtr + 4) != 0 ? 2 : 0;
    v14 = v6++;
    v3 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, int *))(*(_QWORD *)v8 + 32LL))(v8, 1LL, 0LL, &v10);
  }
  while ( v3 >= 0 );
  (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 8) + 112LL))(*((_QWORD *)this + 8), 1LL, 1LL);
  *((_DWORD *)this + 8) = v1;
  *((_DWORD *)this + 18) = v3 >= 0;
  return (unsigned int)v3;
}
