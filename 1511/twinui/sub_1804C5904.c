/*
 * XREFs of sub_1804C5904 @ 0x1804C5904
 * Callers:
 *     sub_1804C58E0 @ 0x1804C58E0 (sub_1804C58E0.c)
 * Callees:
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_1800D44E8 @ 0x1800D44E8 (sub_1800D44E8.c)
 *     sub_1800D45BC @ 0x1800D45BC (sub_1800D45BC.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 *     sub_1804C3D14 @ 0x1804C3D14 (sub_1804C3D14.c)
 *     sub_1804C53B0 @ 0x1804C53B0 (sub_1804C53B0.c)
 *     sub_1804C5800 @ 0x1804C5800 (sub_1804C5800.c)
 *     sub_1804C6DC8 @ 0x1804C6DC8 (sub_1804C6DC8.c)
 *     sub_1804C6F58 @ 0x1804C6F58 (sub_1804C6F58.c)
 *     sub_1804C701C @ 0x1804C701C (sub_1804C701C.c)
 *     sub_1804C7164 @ 0x1804C7164 (sub_1804C7164.c)
 */

void sub_1804C5904(__int64 a1, RTL_SRWLOCK *a2, int a3, ...)
{
  int v4; // r8d
  PVOID *v5; // rcx
  __int64 v6; // rbp
  __int64 v7; // r14
  unsigned int v8; // eax
  __int64 v9; // r8
  bool v10; // bl
  __int64 v11; // rcx
  RTL_SRWLOCK *v12; // [rsp+68h] [rbp+10h] BYREF
  int v13; // [rsp+70h] [rbp+18h]
  _RTL_CRITICAL_SECTION *v14; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+78h] [rbp+20h]
  __int64 v16; // [rsp+80h] [rbp+28h]
  va_list va1; // [rsp+88h] [rbp+30h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v14 = va_arg(va1, _RTL_CRITICAL_SECTION *);
  v16 = va_arg(va1, _QWORD);
  v13 = a3;
  v12 = a2;
  sub_1800C6098((__int64)&stru_18075FAB8, (__int64)va);
  v5 = (PVOID *)RequestContext;
  v6 = v16;
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    sub_1804C7164(*((_QWORD *)RequestContext + 12), 50, v4, v16 + 4, *(_DWORD *)(v16 + 524), *(_DWORD *)(v16 + 528));
    v5 = (PVOID *)RequestContext;
  }
  v7 = *(_QWORD *)(a1 + 96);
  if ( v7 )
  {
    if ( sub_1804C5800(*(_QWORD *)(a1 + 96), (const WCHAR *)(v6 + 4))
      && (unsigned __int8)sub_1804C6DC8(*(_QWORD *)(a1 + 96), *(unsigned int *)(v6 + 524), *(unsigned int *)(v6 + 528)) )
    {
      if ( RequestContext != &RequestContext
        && (*((_BYTE *)RequestContext + 108) & 2) != 0
        && *((_BYTE *)RequestContext + 105) >= 4u )
      {
        sub_18021D04C(*((_QWORD *)RequestContext + 12), 0x33u, (__int64)&stru_1806D2328);
      }
      v8 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 96) + 48LL))(*(_QWORD *)(a1 + 96));
      sub_1804C53B0(a1, v8, v9);
    }
    else
    {
      if ( RequestContext != &RequestContext
        && (*((_BYTE *)RequestContext + 108) & 2) != 0
        && *((_BYTE *)RequestContext + 105) >= 4u )
      {
        sub_18021D04C(*((_QWORD *)RequestContext + 12), 0x34u, (__int64)&stru_1806D2328);
      }
      sub_1804C6F58(a1, 0LL);
    }
    v5 = (PVOID *)RequestContext;
  }
  if ( !*(_QWORD *)(a1 + 96) )
  {
    if ( v5 != &RequestContext && (*((_BYTE *)v5 + 108) & 2) != 0 && *((_BYTE *)v5 + 105) >= 4u )
      sub_18021D04C((__int64)v5[12], 0x35u, (__int64)&stru_1806D2328);
    sub_1804C701C(a1, v6 + 4, *(unsigned int *)(v6 + 524), *(unsigned int *)(v6 + 528));
  }
  v10 = *(_QWORD *)(a1 + 96) != v7;
  sub_18014542C((_RTL_CRITICAL_SECTION **)va);
  if ( v10 )
  {
    v14 = 0LL;
    sub_1800D466C((RTL_SRWLOCK *)(a1 + 56), &v12);
    sub_1800D45BC((volatile signed __int32 **)va, (volatile signed __int32 **)(a1 + 48));
    sub_180133920(&v12);
    if ( v14 )
    {
      LOBYTE(v11) = v13;
      sub_1804C3D14(v11, (volatile signed __int32 *)v14, (RTL_SRWLOCK *)(a1 + 48));
    }
    sub_1800D44E8((volatile signed __int32 **)va);
  }
}
