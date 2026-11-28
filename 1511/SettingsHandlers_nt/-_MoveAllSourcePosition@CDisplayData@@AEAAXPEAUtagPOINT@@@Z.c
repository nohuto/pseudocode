/*
 * XREFs of ?_MoveAllSourcePosition@CDisplayData@@AEAAXPEAUtagPOINT@@@Z @ 0x1800DA900
 * Callers:
 *     ?SetPrimaryView@CDisplayData@@UEAAJH@Z @ 0x1800D63A0 (-SetPrimaryView@CDisplayData@@UEAAJH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     DPA_GetPtr @ 0x18021DC70 (DPA_GetPtr.c)
 */

void __fastcall CDisplayData::_MoveAllSourcePosition(CDisplayData *this, struct tagPOINT *a2)
{
  unsigned int v2; // esi
  int i; // r15d
  _DWORD *v6; // rax
  int v7; // eax
  PVOID Ptr; // rdi
  LONG v9; // eax
  __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  _DWORD v12[2]; // [rsp+20h] [rbp-48h] BYREF
  _DWORD v13[4]; // [rsp+28h] [rbp-40h] BYREF

  v2 = 0;
  if ( *((_BYTE *)this + 18) )
  {
    for ( i = 0; ; ++i )
    {
      v6 = (_DWORD *)*((_QWORD *)this + 19);
      v7 = v6 ? *v6 : 0;
      if ( i >= v7 )
        break;
      Ptr = g_pfn_DPA_GetPtr(*((HDPA *)this + 19), i);
      (*(void (__fastcall **)(PVOID, _DWORD *))(*(_QWORD *)Ptr + 64LL))(Ptr, v13);
      v9 = a2->y + v13[1];
      v12[0] = v13[0] + a2->x;
      v12[1] = v9;
      (*(void (__fastcall **)(PVOID, _DWORD *))(*(_QWORD *)Ptr + 72LL))(Ptr, v12);
    }
  }
  else if ( *((_DWORD *)this + 7) )
  {
    do
    {
      v10 = *((_QWORD *)this + 8);
      v11 = (unsigned __int64)v2 << 6;
      if ( *(_DWORD *)(v11 + v10) == 1 )
      {
        *(_DWORD *)(v11 + v10 + 28) += a2->x;
        *(_DWORD *)(v11 + *((_QWORD *)this + 8) + 32) += a2->y;
      }
      ++v2;
    }
    while ( v2 < *((_DWORD *)this + 7) );
  }
}
