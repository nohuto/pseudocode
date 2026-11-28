/*
 * XREFs of sub_1804C62B0 @ 0x1804C62B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_1800D44E8 @ 0x1800D44E8 (sub_1800D44E8.c)
 *     sub_1800D45BC @ 0x1800D45BC (sub_1800D45BC.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F0E00 @ 0x1801F0E00 (sub_1801F0E00.c)
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 *     sub_1804C3D14 @ 0x1804C3D14 (sub_1804C3D14.c)
 *     sub_1804C4168 @ 0x1804C4168 (sub_1804C4168.c)
 *     sub_1804C6150 @ 0x1804C6150 (sub_1804C6150.c)
 *     sub_1804C6F58 @ 0x1804C6F58 (sub_1804C6F58.c)
 */

__int64 __fastcall sub_1804C62B0(__int64 a1, const wchar_t *a2, __int64 a3, _QWORD *a4)
{
  int v7; // edi
  volatile signed __int32 *v8; // rbx
  __int64 v9; // rcx
  _RTL_CRITICAL_SECTION *v11[2]; // [rsp+20h] [rbp-10h] BYREF
  volatile signed __int32 *v12; // [rsp+70h] [rbp+40h] BYREF
  const wchar_t *v13; // [rsp+78h] [rbp+48h] BYREF
  RTL_SRWLOCK *v14; // [rsp+88h] [rbp+58h] BYREF

  v13 = a2;
  if ( a4 )
    *a4 = 0LL;
  sub_1800C6098((__int64)&stru_18075FAB8, (__int64)v11);
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    sub_1801F0E00(*((_QWORD *)RequestContext + 12), 0x2Au, (__int64)&stru_1806D2328, a2);
  }
  if ( *(_BYTE *)(a1 + 72) || *(_QWORD *)(a1 + 96) )
  {
    v7 = -2147483634;
  }
  else
  {
    v12 = 0LL;
    v14 = (RTL_SRWLOCK *)a1;
    sub_180008184((__int64 *)&v12);
    v7 = sub_1804C4168((__int64 *)&v12, (__int64 *)&v14, (__int64 *)&v13);
    if ( v7 >= 0 )
    {
      v8 = v12;
      if ( a4 )
        v7 = (**(__int64 (__fastcall ***)(volatile signed __int32 *, _DWORD *, _QWORD *))v12)(v12, dword_180625410, a4);
      if ( v7 >= 0 )
      {
        sub_1804C6F58(a1, v8);
        sub_1804C6150(*(_QWORD *)(a1 + 96));
      }
    }
    sub_180008184((__int64 *)&v12);
  }
  sub_18014542C(v11);
  if ( v7 >= 0 )
  {
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 108) & 2) != 0
      && *((_BYTE *)RequestContext + 105) >= 4u )
    {
      sub_18021D04C(*((_QWORD *)RequestContext + 12), 0x2Bu, (__int64)&stru_1806D2328);
    }
    v12 = 0LL;
    sub_1800D466C((RTL_SRWLOCK *)(a1 + 56), &v14);
    sub_1800D45BC(&v12, (volatile signed __int32 **)(a1 + 48));
    sub_180133920(&v14);
    if ( v12 )
    {
      LOBYTE(v9) = (_BYTE)v12;
      sub_1804C3D14(v9, v12, (RTL_SRWLOCK *)(a1 + 48));
    }
    sub_1800D44E8(&v12);
  }
  return (unsigned int)v7;
}
