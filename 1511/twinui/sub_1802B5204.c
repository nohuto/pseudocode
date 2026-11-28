/*
 * XREFs of sub_1802B5204 @ 0x1802B5204
 * Callers:
 *     sub_1802B5418 @ 0x1802B5418 (sub_1802B5418.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180058198 @ 0x180058198 (sub_180058198.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802B10C8 @ 0x1802B10C8 (sub_1802B10C8.c)
 *     sub_1802B2968 @ 0x1802B2968 (sub_1802B2968.c)
 *     sub_1802B7288 @ 0x1802B7288 (sub_1802B7288.c)
 *     sub_1802B8720 @ 0x1802B8720 (sub_1802B8720.c)
 *     sub_1802B8C8C @ 0x1802B8C8C (sub_1802B8C8C.c)
 *     sub_1804695BC @ 0x1804695BC (sub_1804695BC.c)
 *     sub_180548304 @ 0x180548304 (sub_180548304.c)
 */

__int64 __fastcall sub_1802B5204(__int64 a1)
{
  unsigned int v1; // edx
  int v3; // ebx
  DirectUI::Element **v4; // r15
  __int64 v5; // rsi
  _QWORD *v6; // rax
  void *v8; // [rsp+30h] [rbp-10h] BYREF
  int v9; // [rsp+38h] [rbp-8h]
  unsigned int v10; // [rsp+70h] [rbp+30h] BYREF
  __int64 v11; // [rsp+78h] [rbp+38h] BYREF
  __int64 v12; // [rsp+80h] [rbp+40h] BYREF

  v1 = 196610;
  if ( *(_DWORD *)(a1 + 412) == 1 )
    v1 = 65538;
  v3 = sub_180058198(&stru_18075D560, v1);
  if ( v3 >= 0 )
  {
    *(_BYTE *)(a1 + 56) = 1;
    v3 = RegisterPVLBehaviorFactory();
    if ( v3 >= 0 )
    {
      v3 = sub_1802B8720();
      if ( v3 >= 0 )
      {
        v3 = sub_1802B8C8C();
        if ( v3 >= 0 )
        {
          v4 = (DirectUI::Element **)(a1 + 72);
          v3 = sub_180548304(
                 (unsigned int)&stru_18075D560,
                 (unsigned int)L"ImmersiveOpenWithFlyout",
                 0,
                 0,
                 (__int64)&v10,
                 a1 + 72);
          if ( v3 < 0 )
            goto LABEL_18;
          v3 = sub_1804695BC(a1 + 344, *v4, a1 + 40);
          if ( v3 < 0 )
            goto LABEL_18;
          v3 = sub_1802B7288(a1);
          if ( v3 < 0 )
            goto LABEL_18;
          v3 = DirectUI::Element::SetVisible(*v4, 1);
          if ( v3 < 0 )
            goto LABEL_18;
          DirectUI::Element::EndDefer(*v4, v10);
          v3 = (*(__int64 (__fastcall **)(_QWORD, DirectUI::Element *))(**(_QWORD **)(a1 + 64) + 344LL))(
                 *(_QWORD *)(a1 + 64),
                 *v4);
          if ( v3 < 0 )
            goto LABEL_18;
          sub_1802B2968(a1);
          v9 = 0;
          v8 = sub_1802B3410;
          sub_1802B10C8(&v11, a1, (__int64)&v8);
          v3 = v11
             ? (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 64) + 168LL))(*(_QWORD *)(a1 + 64), v11)
             : -2147024882;
          if ( v3 >= 0 )
          {
            v9 = 0;
            v5 = *(_QWORD *)(a1 + 64);
            v8 = sub_1802B33F0;
            v6 = sub_1802B10C8(&v12, a1, (__int64)&v8);
            v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 320LL))(v5, *v6);
            sub_180008184(&v12);
          }
          sub_180008184(&v11);
          if ( v3 < 0 )
LABEL_18:
            DirectUI::Element::Destroy(*v4, 1);
        }
      }
    }
  }
  return (unsigned int)v3;
}
