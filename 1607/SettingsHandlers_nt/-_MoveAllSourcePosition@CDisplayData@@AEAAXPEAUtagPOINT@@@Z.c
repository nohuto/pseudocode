/*
 * XREFs of ?_MoveAllSourcePosition@CDisplayData@@AEAAXPEAUtagPOINT@@@Z @ 0x1800DFC18
 * Callers:
 *     ?SetPrimaryView@CDisplayData@@UEAAJH@Z @ 0x1800DB700 (-SetPrimaryView@CDisplayData@@UEAAJH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     DPA_GetPtr @ 0x180290B90 (DPA_GetPtr.c)
 */

void __fastcall CDisplayData::_MoveAllSourcePosition(CDisplayData *this, struct tagPOINT *a2)
{
  unsigned int v2; // edi
  int i; // ebp
  _DWORD *v6; // rax
  int v7; // eax
  PVOID Ptr; // rbx
  __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  _DWORD v11[2]; // [rsp+20h] [rbp-38h] BYREF
  _DWORD v12[4]; // [rsp+28h] [rbp-30h] BYREF

  v2 = 0;
  if ( *((_BYTE *)this + 19) )
  {
    for ( i = 0; ; ++i )
    {
      v6 = (_DWORD *)*((_QWORD *)this + 19);
      v7 = v6 ? *v6 : 0;
      if ( i >= v7 )
        break;
      Ptr = g_pfn_DPA_GetPtr(*((HDPA *)this + 19), i);
      (*(void (__fastcall **)(PVOID, _DWORD *))(*(_QWORD *)Ptr + 64LL))(Ptr, v12);
      v11[0] = v12[0] + a2->x;
      v11[1] = v12[1] + a2->y;
      (*(void (__fastcall **)(PVOID, _DWORD *))(*(_QWORD *)Ptr + 72LL))(Ptr, v11);
    }
  }
  else if ( *((_DWORD *)this + 7) )
  {
    do
    {
      v9 = *((_QWORD *)this + 8);
      v10 = (unsigned __int64)v2 << 6;
      if ( *(_DWORD *)(v9 + v10) == 1 )
      {
        *(_DWORD *)(v9 + v10 + 28) += a2->x;
        *(_DWORD *)(*((_QWORD *)this + 8) + v10 + 32) += a2->y;
      }
      ++v2;
    }
    while ( v2 < *((_DWORD *)this + 7) );
  }
}
