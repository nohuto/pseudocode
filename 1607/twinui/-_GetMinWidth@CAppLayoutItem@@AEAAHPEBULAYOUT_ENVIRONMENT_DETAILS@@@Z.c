/*
 * XREFs of ?_GetMinWidth@CAppLayoutItem@@AEAAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x1805AF6C8
 * Callers:
 *     ?GetMinWidth@CAppLayoutItem@@UEAAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x1805AF5D0 (-GetMinWidth@CAppLayoutItem@@UEAAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppLayoutItem::_GetMinWidth(CAppLayoutItem *this, const struct LAYOUT_ENVIRONMENT_DETAILS *a2)
{
  int v2; // r10d
  unsigned int v4; // ebx
  unsigned int v5; // eax
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v9; // [rsp+40h] [rbp+8h] BYREF
  int v10; // [rsp+44h] [rbp+Ch]
  int v11; // [rsp+48h] [rbp+10h] BYREF
  int v12; // [rsp+4Ch] [rbp+14h]

  v2 = *((_DWORD *)a2 + 4);
  v4 = 500 * v2 / 100 + 2 * (v2 / 100);
  if ( *((_DWORD *)this + 8) == 1 )
  {
    v9 = 0;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    v5 = MulDiv(96, v2, 100);
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned int *, int *))(**((_QWORD **)this + 5) + 264LL))(
           *((_QWORD *)this + 5),
           v5,
           &v9,
           &v11);
    if ( v6 >= 0 )
      return v9;
    else
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xEB,
        (__int64)"shell\\twinui\\applayout\\lib\\applayoutitem.cpp",
        (const char *)(unsigned int)v6);
  }
  return v4;
}
