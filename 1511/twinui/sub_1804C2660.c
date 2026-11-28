/*
 * XREFs of sub_1804C2660 @ 0x1804C2660
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804BFE5C @ 0x1804BFE5C (sub_1804BFE5C.c)
 *     sub_1804BFF60 @ 0x1804BFF60 (sub_1804BFF60.c)
 *     sub_1804BFFF8 @ 0x1804BFFF8 (sub_1804BFFF8.c)
 *     sub_1804C2C6C @ 0x1804C2C6C (sub_1804C2C6C.c)
 *     sub_180548304 @ 0x180548304 (sub_180548304.c)
 */

__int64 __fastcall sub_1804C2660(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  int *v5; // rbx
  __int64 (__fastcall ***v6)(_QWORD, _QWORD, _QWORD); // rdi
  int v10; // esi
  int v11; // r10d
  const wchar_t *v12; // r14
  int v13; // r10d
  int v14; // r10d
  int v15; // eax
  volatile signed __int32 *v17; // [rsp+30h] [rbp-20h] BYREF
  __int64 (__fastcall ***v18)(_QWORD, const IID *, volatile signed __int32 **); // [rsp+38h] [rbp-18h] BYREF
  DirectUI::Element *v19; // [rsp+40h] [rbp-10h] BYREF
  __int64 v20; // [rsp+48h] [rbp-8h] BYREF
  volatile signed __int32 *v21; // [rsp+90h] [rbp+40h] BYREF
  __int64 v22; // [rsp+A8h] [rbp+58h]

  v22 = a4;
  v5 = (int *)(a1 + 40);
  v6 = 0LL;
  v21 = 0LL;
  v10 = 0;
  *a5 = 0LL;
  v11 = *(_DWORD *)(a1 + 40);
  if ( !v11 || v11 == 255 )
  {
    v12 = L"DeviceHierarchy";
  }
  else
  {
    v12 = L"DevicesUI";
    v13 = v11 - 1;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( v14 && v14 != 6 )
      {
        v10 = -2147418113;
        goto LABEL_25;
      }
      sub_1800B27BC(&v21);
      v15 = sub_1804BFFF8(&v21);
    }
    else
    {
      sub_1800B27BC(&v21);
      v15 = sub_1804BFF60(&v21);
    }
    v10 = v15;
  }
  if ( v10 >= 0 )
  {
    v19 = *(DirectUI::Element **)(a1 + 296);
    v17 = v21;
    v18 = 0LL;
    v20 = a1 - 32;
    v10 = sub_1804BFE5C((__int64 *)&v18, &v20, (__int64 *)&v17, (__int64 *)&v19, v5);
    if ( v10 >= 0 )
    {
      if ( v18 )
        v6 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))(v18 + 2);
      v10 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*(_QWORD *)a3 + 320LL))(
              a3,
              v6);
      if ( v10 >= 0 )
      {
        v10 = sub_180548304((unsigned int)&stru_18075DAA0, (_DWORD)v12, 0, 0, 0LL, (__int64)&v19);
        if ( v10 >= 0 )
        {
          v17 = 0LL;
          sub_1800B27BC(&v17);
          v10 = (**v18)(v18, &iid, &v17);
          if ( v10 >= 0 )
          {
            (*(void (__fastcall **)(DirectUI::Element *, __int64, _QWORD, __int64, __int64, volatile signed __int32 *))(*(_QWORD *)v19 + 360LL))(
              v19,
              a2,
              *(unsigned int *)(a1 + 8),
              a3,
              v22,
              v17);
            DirectUI::Element::SetVisible(v19, 1);
            *a5 = v19;
          }
          sub_1800B27BC(&v17);
        }
      }
      if ( RequestContext != &RequestContext
        && (*((_BYTE *)RequestContext + 108) & 2) != 0
        && *((_BYTE *)RequestContext + 105) >= 4u )
      {
        sub_1804C2C6C(*((_QWORD *)RequestContext + 12), 11LL, &unk_1806D1E28, (unsigned int)v10, a2, a3);
      }
    }
    sub_180008184((__int64 *)&v18);
  }
LABEL_25:
  sub_1800B27BC(&v21);
  return (unsigned int)v10;
}
