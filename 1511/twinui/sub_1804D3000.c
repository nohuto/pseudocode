/*
 * XREFs of sub_1804D3000 @ 0x1804D3000
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006B9C @ 0x180006B9C (sub_180006B9C.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_1800D339C @ 0x1800D339C (sub_1800D339C.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F0E00 @ 0x1801F0E00 (sub_1801F0E00.c)
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 *     sub_1804D2CF0 @ 0x1804D2CF0 (sub_1804D2CF0.c)
 */

__int64 __fastcall sub_1804D3000(__int64 a1)
{
  HRESULT ObjectQueryFromId; // eax
  int v3; // edi
  _QWORD *v4; // rcx
  unsigned __int16 v5; // dx
  __int64 v6; // rdx
  __int64 v7; // rcx
  _QWORD *v8; // rcx
  unsigned __int16 v9; // dx
  int v10; // r9d
  int v11; // eax
  volatile signed __int32 *v13[3]; // [rsp+50h] [rbp-18h] BYREF
  IUnknown *v14; // [rsp+A0h] [rbp+38h] BYREF
  LPVOID ppv; // [rsp+A8h] [rbp+40h] BYREF
  volatile signed __int32 *v16; // [rsp+B0h] [rbp+48h] BYREF
  _RTL_CRITICAL_SECTION *v17; // [rsp+B8h] [rbp+50h] BYREF

  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    sub_1801F0E00(*((_QWORD *)RequestContext + 12), 0xBu, (__int64)&stru_1806D2758, *(const wchar_t **)(a1 + 80));
  }
  sub_1800C6098(a1 + 40, (__int64)&v17);
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  ObjectQueryFromId = CoCreateInstance(&stru_1806D2738, 0LL, 1u, &stru_1806D2748, &ppv);
  v3 = ObjectQueryFromId;
  if ( ObjectQueryFromId >= 0 )
  {
    ObjectQueryFromId = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 80LL))(ppv, *(_QWORD *)(a1 + 80));
    v3 = ObjectQueryFromId;
    if ( ObjectQueryFromId < 0 )
    {
      v4 = RequestContext;
      if ( RequestContext == &RequestContext
        || (*((_BYTE *)RequestContext + 108) & 2) == 0
        || *((_BYTE *)RequestContext + 105) < 2u )
      {
        goto LABEL_33;
      }
      v5 = 13;
      goto LABEL_20;
    }
    ObjectQueryFromId = DevCreateObjectQueryFromId(2LL, *(_QWORD *)(a1 + 80), 1LL);
    v3 = ObjectQueryFromId;
    if ( ObjectQueryFromId < 0 )
    {
      v4 = RequestContext;
      if ( RequestContext == &RequestContext
        || (*((_BYTE *)RequestContext + 108) & 2) == 0
        || *((_BYTE *)RequestContext + 105) < 2u )
      {
        goto LABEL_33;
      }
      v5 = 14;
      goto LABEL_20;
    }
    v14 = 0LL;
    v16 = (volatile signed __int32 *)a1;
    sub_180006B9C(&v16);
    v13[0] = (volatile signed __int32 *)a1;
    sub_180006B9C(v13);
    v13[1] = (volatile signed __int32 *)a1;
    sub_1800B27BC((volatile signed __int32 **)&v14);
    v3 = sub_1804D2CF0(v7, v6, &v14, v13);
    sub_1800B27BC(v13);
    if ( v3 >= 0 )
    {
      v11 = sub_1800D339C((IAgileReference **)(a1 + 128), &v14);
      v3 = v11;
      if ( v11 < 0 )
      {
        v8 = RequestContext;
        if ( RequestContext != &RequestContext
          && (*((_BYTE *)RequestContext + 108) & 2) != 0
          && *((_BYTE *)RequestContext + 105) >= 2u )
        {
          v9 = 16;
          v10 = v11;
          goto LABEL_31;
        }
      }
    }
    else
    {
      v8 = RequestContext;
      if ( RequestContext != &RequestContext
        && (*((_BYTE *)RequestContext + 108) & 2) != 0
        && *((_BYTE *)RequestContext + 105) >= 2u )
      {
        v9 = 15;
        v10 = v3;
LABEL_31:
        sub_1802235B4(v8[12], v9, (__int64)&stru_1806D2758, v10);
      }
    }
    sub_1800B27BC(&v16);
    sub_1800B27BC((volatile signed __int32 **)&v14);
    if ( v3 >= 0 )
      goto LABEL_34;
    goto LABEL_33;
  }
  v4 = RequestContext;
  if ( RequestContext == &RequestContext
    || (*((_BYTE *)RequestContext + 108) & 2) == 0
    || *((_BYTE *)RequestContext + 105) < 2u )
  {
    goto LABEL_33;
  }
  v5 = 12;
LABEL_20:
  sub_1802235B4(v4[12], v5, (__int64)&stru_1806D2758, ObjectQueryFromId);
LABEL_33:
  sub_180008184((__int64 *)(a1 + 104));
LABEL_34:
  sub_180008184((__int64 *)&ppv);
  sub_18014542C(&v17);
  if ( v3 < 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 24LL))(a1);
  return (unsigned int)v3;
}
