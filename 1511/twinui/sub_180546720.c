/*
 * XREFs of sub_180546720 @ 0x180546720
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800D330C @ 0x1800D330C (sub_1800D330C.c)
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     sub_180141DD8 @ 0x180141DD8 (sub_180141DD8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 */

__int64 __fastcall sub_180546720(__int64 a1, __int64 a2, int a3)
{
  int v6; // ebx
  int v7; // edi
  LPARAM v8; // r9
  UINT v9; // edx
  RTL_SRWLOCK *v11; // [rsp+20h] [rbp-40h] BYREF
  RTL_SRWLOCK *v12; // [rsp+28h] [rbp-38h] BYREF
  _BYTE v13[4]; // [rsp+30h] [rbp-30h] BYREF
  int v14; // [rsp+34h] [rbp-2Ch]
  int v15; // [rsp+38h] [rbp-28h]

  v12 = 0LL;
  sub_1800D4648((RTL_SRWLOCK *)(a1 + 48), &v11);
  sub_1800B27BC((volatile signed __int32 **)&v12);
  v6 = sub_1800D330C((_QWORD *)(a1 + 64), (__int64)&iid, &v12);
  sub_180141DD8(&v11);
  if ( v6 >= 0 )
  {
    v11 = 0LL;
    sub_1800B27BC((volatile signed __int32 **)&v11);
    v6 = (**(__int64 (__fastcall ***)(__int64, const IID *, RTL_SRWLOCK **))a2)(a2, &iid, &v11);
    if ( v6 < 0 || v11 != v12 )
      goto LABEL_27;
    if ( a3 )
    {
      v7 = a3 - 1;
      if ( v7 )
      {
        if ( v7 != 1 )
        {
          v6 = -2147467259;
LABEL_27:
          sub_1800B27BC((volatile signed __int32 **)&v11);
          goto LABEL_28;
        }
LABEL_25:
        v6 = 0;
        goto LABEL_27;
      }
      if ( RequestContext != &RequestContext
        && (*((_BYTE *)RequestContext + 28) & 1) != 0
        && *((_BYTE *)RequestContext + 25) >= 5u )
      {
        sub_18021D04C(*((_QWORD *)RequestContext + 2), 0xCu, (__int64)&unk_1806D6240);
      }
      v8 = 0LL;
      v9 = 1050;
    }
    else
    {
      if ( RequestContext != &RequestContext
        && (*((_BYTE *)RequestContext + 28) & 1) != 0
        && *((_BYTE *)RequestContext + 25) >= 5u )
      {
        sub_18021D04C(*((_QWORD *)RequestContext + 2), 0xBu, (__int64)&unk_1806D6240);
      }
      v6 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a2 + 24LL))(a2, v13);
      if ( v6 < 0 )
        goto LABEL_27;
      if ( (v13[0] & 1) != 0 )
      {
        if ( PostMessageW(*(HWND *)(a1 + 56), 0x418u, 0LL, v14) )
          v6 = 0;
        else
          v6 = sub_1800B1F90();
      }
      if ( (v13[0] & 2) == 0 )
        goto LABEL_27;
      v8 = v15;
      v9 = 1049;
    }
    if ( !PostMessageW(*(HWND *)(a1 + 56), v9, 0LL, v8) )
    {
      v6 = sub_1800B1F90();
      goto LABEL_27;
    }
    goto LABEL_25;
  }
LABEL_28:
  sub_1800B27BC((volatile signed __int32 **)&v12);
  return (unsigned int)v6;
}
