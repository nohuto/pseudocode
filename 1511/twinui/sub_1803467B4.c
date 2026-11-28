/*
 * XREFs of sub_1803467B4 @ 0x1803467B4
 * Callers:
 *     sub_180346330 @ 0x180346330 (sub_180346330.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1801489A4 @ 0x1801489A4 (sub_1801489A4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EE768 @ 0x1802EE768 (sub_1802EE768.c)
 *     sub_180341794 @ 0x180341794 (sub_180341794.c)
 *     sub_180344F6C @ 0x180344F6C (sub_180344F6C.c)
 *     sub_18057D958 @ 0x18057D958 (sub_18057D958.c)
 */

__int64 __fastcall sub_1803467B4(__int64 a1)
{
  __int64 v1; // rdi
  int v3; // r15d
  __int64 v4; // rdi
  __int64 v5; // rax
  DirectUI::Element *v6; // rbx
  __int64 v8; // [rsp+40h] [rbp-40h] BYREF
  int v9; // [rsp+48h] [rbp-38h] BYREF
  __int64 v10; // [rsp+50h] [rbp-30h]
  __int64 v11; // [rsp+58h] [rbp-28h]
  int v12; // [rsp+60h] [rbp-20h]
  int v13; // [rsp+64h] [rbp-1Ch]
  int v14; // [rsp+68h] [rbp-18h]
  int v15; // [rsp+6Ch] [rbp-14h]
  int v16; // [rsp+70h] [rbp-10h]
  int v17; // [rsp+74h] [rbp-Ch]
  __int64 v18; // [rsp+78h] [rbp-8h]
  unsigned int v19; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v20; // [rsp+C8h] [rbp+48h] BYREF
  __int64 v21; // [rsp+D0h] [rbp+50h] BYREF
  __int64 v22; // [rsp+D8h] [rbp+58h] BYREF

  v1 = *(_QWORD *)(a1 + 224);
  v9 = 0;
  v14 = -1;
  v15 = -1;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0;
  v13 = 1;
  v16 = 0;
  v17 = 1;
  v18 = 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, int *, _QWORD, _QWORD))(*(_QWORD *)v1 + 32LL))(
         v1,
         *(unsigned int *)(a1 + 256),
         0LL,
         &v9,
         0LL,
         0LL);
  if ( v3 >= 0 )
  {
    v4 = *(_QWORD *)(a1 + 224);
    v21 = 0LL;
    if ( (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v4 + 368LL))(v4, v10, &v21) >= 0 && v21 == 1 )
    {
      v22 = 0LL;
      if ( (int)sub_180341794((_QWORD *)(a1 + 24), &v22) >= 0 )
      {
        if ( (*(int (__fastcall **)(_QWORD, __int64, __int64, _QWORD, __int64 *))(**(_QWORD **)(a1 + 224) + 200LL))(
               *(_QWORD *)(a1 + 224),
               v10,
               1LL,
               0LL,
               &v20) < 0
          || (*(int (__fastcall **)(_QWORD, __int64, __int64, unsigned int *))(**(_QWORD **)(a1 + 224) + 56LL))(
               *(_QWORD *)(a1 + 224),
               v20,
               1LL,
               &v19) < 0 )
        {
          if ( (*(int (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, __int64 *))(**(_QWORD **)(a1 + 224) + 200LL))(
                 *(_QWORD *)(a1 + 224),
                 v10,
                 0LL,
                 0LL,
                 &v20) >= 0
            && (*(int (__fastcall **)(_QWORD, __int64, _QWORD, unsigned int *))(**(_QWORD **)(a1 + 224) + 56LL))(
                 *(_QWORD *)(a1 + 224),
                 v20,
                 0LL,
                 &v19) >= 0 )
          {
            (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, _DWORD, _DWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 232) + 144LL))(
              *(_QWORD *)(a1 + 232),
              *(unsigned int *)(a1 + 256),
              a1 + 496,
              v19,
              0,
              0,
              0LL,
              0LL);
          }
        }
        else
        {
          (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, int, _DWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 232)
                                                                                               + 144LL))(
            *(_QWORD *)(a1 + 232),
            *(unsigned int *)(a1 + 256),
            a1 + 496,
            v19,
            1,
            0,
            0LL,
            0LL);
        }
        v5 = sub_180344F6C(a1);
        if ( (int)sub_1802EE768(v5, (__int64)&v19, &v8) >= 0 )
        {
          v6 = (DirectUI::Element *)sub_18057D958(v8, qword_180761C70);
          if ( v6 )
          {
            sub_1801489A4(a1 + 480);
            *(_QWORD *)(a1 + 488) = v6;
            if ( (int)DirectUI::Element::AddListener(v6, (struct DirectUI::IElementListener *)(a1 + 480)) < 0 )
              *(_QWORD *)(a1 + 488) = 0LL;
            *((_BYTE *)v6 + 267) = 1;
          }
        }
      }
      sub_180008184(&v22);
    }
  }
  return (unsigned int)v3;
}
