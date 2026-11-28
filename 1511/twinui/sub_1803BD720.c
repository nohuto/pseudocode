/*
 * XREFs of sub_1803BD720 @ 0x1803BD720
 * Callers:
 *     sub_1803A06A0 @ 0x1803A06A0 (sub_1803A06A0.c)
 * Callees:
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 *     sub_1802CA210 @ 0x1802CA210 (sub_1802CA210.c)
 *     sub_1803969D8 @ 0x1803969D8 (sub_1803969D8.c)
 *     sub_180396CA0 @ 0x180396CA0 (sub_180396CA0.c)
 *     sub_180397CF0 @ 0x180397CF0 (sub_180397CF0.c)
 *     sub_18039E70C @ 0x18039E70C (sub_18039E70C.c)
 *     sub_1803BAB30 @ 0x1803BAB30 (sub_1803BAB30.c)
 *     sub_1805A6C24 @ 0x1805A6C24 (sub_1805A6C24.c)
 */

void __fastcall sub_1803BD720(__int64 a1, __int64 a2)
{
  __int64 *v2; // rsi
  __int64 v3; // rbx
  __int64 *v6; // rax
  volatile signed __int32 *v7; // rcx
  volatile signed __int32 **v8; // rax
  volatile signed __int32 *v9; // rdx
  volatile signed __int32 *v10; // rcx
  volatile signed __int32 *v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rdx
  bool v14; // r8
  volatile signed __int32 *v15; // [rsp+50h] [rbp+8h] BYREF
  char v16; // [rsp+60h] [rbp+18h] BYREF

  v2 = (__int64 *)(a1 + 328);
  v3 = 0LL;
  if ( !*(_QWORD *)(a1 + 328) && !*(_QWORD *)(a1 + 320) )
  {
    v6 = sub_1803969D8((__int64 *)&v15);
    sub_180396CA0(v2, (char *)v6);
    v7 = v15;
    if ( v15 )
    {
      v15 = 0LL;
      sub_180397CF0(v7);
    }
    if ( *v2 )
    {
      *(_DWORD *)(*v2 + 336) = 0;
      sub_1805A6C24(*v2, 29LL, 29LL, 70LL, -1);
      *(_BYTE *)(*v2 + 328) = 1;
      DirectUI::Element::AddBehavior((DirectUI::Element *)(a1 - 392), (struct IDuiBehavior *)*v2);
      if ( *(_QWORD *)(a1 + 136) )
      {
        v8 = sub_1803BAB30(&v15);
        v9 = 0LL;
        if ( &v16 != (char *)v8 )
        {
          v9 = *v8;
          *v8 = 0LL;
        }
        v10 = *(volatile signed __int32 **)(a1 + 320);
        *(_QWORD *)(a1 + 320) = v9;
        if ( v10 )
          sub_1802CA210(v10);
        v11 = v15;
        if ( v15 )
        {
          v15 = 0LL;
          sub_1802CA210(v11);
        }
        v12 = *(_QWORD *)(a1 + 320);
        if ( v12 )
        {
          if ( *v2 )
            v3 = *v2 + 24;
          sub_1800CE5C0((__int64 *)(v12 + 72), v3);
          v13 = *(_QWORD *)(a1 + 320);
          v14 = *(_DWORD *)(a1 + 488) == 2;
          *(_QWORD *)(v13 + 80) = a1 + 128;
          *(_QWORD *)(v13 + 88) = a1 + 112;
          *(_QWORD *)(v13 + 96) = a2;
          *(_BYTE *)(v13 + 43) = v14;
          LOBYTE(v13) = 1;
          sub_18039E70C(*(_QWORD *)(a1 + 320), v13);
          if ( *(_DWORD *)(a1 + 488) == 7 )
            *(_BYTE *)(*(_QWORD *)(a1 + 320) + 116LL) = 1;
          DirectUI::Element::AddBehavior((DirectUI::Element *)(a1 - 392), *(struct IDuiBehavior **)(a1 + 320));
        }
      }
    }
  }
}
