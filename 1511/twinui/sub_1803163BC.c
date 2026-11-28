/*
 * XREFs of sub_1803163BC @ 0x1803163BC
 * Callers:
 *     sub_18030C5D0 @ 0x18030C5D0 (sub_18030C5D0.c)
 *     sub_180311DD0 @ 0x180311DD0 (sub_180311DD0.c)
 *     sub_180316AB4 @ 0x180316AB4 (sub_180316AB4.c)
 *     sub_18031A3BC @ 0x18031A3BC (sub_18031A3BC.c)
 *     sub_18031C200 @ 0x18031C200 (sub_18031C200.c)
 * Callees:
 *     sub_1800C8AB4 @ 0x1800C8AB4 (sub_1800C8AB4.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_180309A68 @ 0x180309A68 (sub_180309A68.c)
 *     sub_180316E4C @ 0x180316E4C (sub_180316E4C.c)
 *     sub_1803199B4 @ 0x1803199B4 (sub_1803199B4.c)
 *     sub_18031D530 @ 0x18031D530 (sub_18031D530.c)
 *     sub_18031DDB4 @ 0x18031DDB4 (sub_18031DDB4.c)
 *     sub_18031EB78 @ 0x18031EB78 (sub_18031EB78.c)
 *     sub_18031EBF4 @ 0x18031EBF4 (sub_18031EBF4.c)
 *     sub_18031F224 @ 0x18031F224 (sub_18031F224.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 */

__int64 __fastcall sub_1803163BC(__int64 a1, __int64 a2, char a3, unsigned int a4)
{
  int v8; // r14d
  _QWORD *v9; // rdx
  unsigned __int64 i; // rbx
  __int64 v11; // rdi
  __int64 v12; // r8
  __int64 v13; // rdx
  _QWORD *v14; // rdx
  unsigned __int64 v15; // rax
  __int64 v16; // rdi
  __int64 v17; // rdx
  __int64 v18; // rdi
  __int64 v19; // rdx
  __int64 v20; // rdx
  unsigned __int64 v21; // r8
  unsigned __int64 v22; // r8
  __int64 v23; // r8
  DirectUI::Element *v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // r9
  char v28[8]; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int64 v29; // [rsp+38h] [rbp-28h] BYREF
  __int64 v30; // [rsp+40h] [rbp-20h]
  DirectUI::Element *v31; // [rsp+48h] [rbp-18h]
  unsigned int v32[4]; // [rsp+50h] [rbp-10h] BYREF
  __int64 v33; // [rsp+98h] [rbp+38h] BYREF

  v33 = a2;
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BD8(RegHandle, &stru_18065AF20, *(_DWORD *)(a1 + 408));
  v8 = -2147467259;
  if ( sub_18030546C(a1) )
  {
    v30 = *(_QWORD *)(a1 + 408);
    v8 = 0;
    v32[0] = 0;
    v31 = (DirectUI::Element *)sub_18030546C(a1);
    DirectUI::Element::StartDefer(v31, v32);
    if ( (a3 & 4) != 0 )
    {
      for ( i = 0LL; i < *(_QWORD *)(a1 + 408); ++i )
        sub_18031D530(a1, *(_QWORD *)(*(_QWORD *)(a1 + 400) + 8 * i), 0LL);
      sub_1801E312C(a1 + 400);
      sub_1801E312C(a1 + 432);
    }
    if ( (a3 & 1) == 0 )
      goto LABEL_43;
    v11 = a1 + 16;
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)(a1 + 16) + 104LL))(a1 + 16) == 1
      && !*(_QWORD *)(a1 + 408)
      || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v11 + 104LL))(a1 + 16) == 2 )
    {
      v13 = *(_QWORD *)(a1 + 408);
      if ( v13 != *(_QWORD *)(a1 + 424) || (v8 = sub_18051ECDC(a1 + 400, v13 + 1), v8 >= 0) )
      {
        v14 = (_QWORD *)(*(_QWORD *)(a1 + 400) + 8 * (*(_QWORD *)(a1 + 408))++);
        if ( v14 )
          *v14 = a2;
      }
      if ( v8 >= 0 )
      {
        LOBYTE(v12) = 1;
        sub_18031D530(a1, a2, v12);
      }
      sub_18031F224(a1, (unsigned int)a2, 0LL);
    }
    else
    {
      if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v11 + 104LL))(a1 + 16) == 1
        && *(_QWORD *)(a1 + 408) == 1LL
        && **(_QWORD **)(a1 + 400) == a2 )
      {
LABEL_24:
        if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v11 + 104LL))(a1 + 16) == 2 )
        {
          v15 = *(_QWORD *)(a1 + 408);
          if ( v15 > 1 )
          {
            if ( v15 != 2 )
            {
LABEL_33:
              v8 = -2147316575;
              if ( *(_QWORD *)(a1 + 408) )
              {
                v8 = 0;
                v18 = *(_QWORD *)(*(_QWORD *)(a1 + 400) + 8 * (*(_QWORD *)(a1 + 408) - 1LL));
              }
              else
              {
                v18 = v30;
              }
              if ( v8 >= 0 )
              {
                v28[0] = 0;
                v8 = sub_180316E4C(a1, (unsigned int)v18, v28);
                if ( v8 >= 0 && !v28[0] )
                {
                  v19 = *(_QWORD *)(a1 + 440);
                  if ( v19 != *(_QWORD *)(a1 + 456) || (int)sub_18051ECDC(a1 + 432, v19 + 1) >= 0 )
                  {
                    v9 = (_QWORD *)(*(_QWORD *)(a1 + 432) + 8 * (*(_QWORD *)(a1 + 440))++);
                    if ( v9 )
                      *v9 = v18;
                  }
                }
              }
              goto LABEL_43;
            }
            v16 = **(_QWORD **)(a1 + 400);
            v28[0] = 0;
            v8 = sub_180316E4C(a1, (unsigned int)v16, v28);
            if ( v8 >= 0 )
            {
              if ( !v28[0] )
              {
                v17 = *(_QWORD *)(a1 + 440);
                if ( v17 != *(_QWORD *)(a1 + 456) || (int)sub_18051ECDC(a1 + 432, v17 + 1) >= 0 )
                {
                  v9 = (_QWORD *)(*(_QWORD *)(a1 + 432) + 8 * (*(_QWORD *)(a1 + 440))++);
                  if ( v9 )
                    *v9 = v16;
                }
              }
              goto LABEL_33;
            }
          }
        }
LABEL_43:
        if ( (a3 & 2) != 0 )
        {
          if ( (int)sub_180309A68((_QWORD *)(a1 + 400), (__int64)v9, &v33, &v29) >= 0 )
          {
            v21 = *(_QWORD *)(a1 + 408);
            v20 = v29;
            if ( v29 < v21 )
            {
              if ( v29 != v21 - 1 )
                memmove(
                  (void *)(*(_QWORD *)(a1 + 400) + 8 * v29),
                  (const void *)(*(_QWORD *)(a1 + 400) + 8 * v29 + 8),
                  8 * (v21 - v29) - 8);
              --*(_QWORD *)(a1 + 408);
              sub_18031D530(a1, a2, 0LL);
            }
          }
          if ( (int)sub_180309A68((_QWORD *)(a1 + 432), v20, &v33, &v29) >= 0 )
          {
            v22 = *(_QWORD *)(a1 + 440);
            if ( v29 < v22 )
            {
              if ( v29 != v22 - 1 )
                memmove(
                  (void *)(*(_QWORD *)(a1 + 432) + 8 * v29),
                  (const void *)(*(_QWORD *)(a1 + 432) + 8 * v29 + 8),
                  8 * (v22 - v29) - 8);
              --*(_QWORD *)(a1 + 440);
            }
          }
        }
        if ( v32[0] )
          DirectUI::Element::EndDefer(v31, v32[0]);
        if ( *(_QWORD *)(a1 + 408) )
        {
          if ( !*(_BYTE *)(a1 + 1372)
            && !(unsigned __int8)sub_1800C8AB4()
            && ((a4 & 0xF0) == 0 || *(_BYTE *)(a1 + 1362)) )
          {
            LOBYTE(v23) = v30 == 0;
            sub_18031DDB4(a1, a4, v23, 0LL);
          }
        }
        else
        {
          v24 = *(DirectUI::Element **)(a1 + 368);
          if ( v24 )
          {
            if ( DirectUI::Element::IsHosted(v24) )
            {
              sub_18031EB78(a1);
              if ( DirectUI::Element::GetKeyWithin(*(DirectUI::Element **)(a1 + 368)) )
              {
                LOBYTE(v25) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 8) + 352LL))(a1 + 8);
                LOBYTE(v26) = 1;
                sub_18031EBF4(a1, v25, 1LL, v26);
                (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 + 16) + 88LL))(a1 + 16);
              }
            }
          }
        }
        sub_1803199B4(a1, 1LL);
        goto LABEL_67;
      }
      v8 = -2146233079;
    }
    if ( v8 < 0 )
      goto LABEL_43;
    goto LABEL_24;
  }
LABEL_67:
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BD8(RegHandle, &stru_180659F60, *(_DWORD *)(a1 + 408));
  return (unsigned int)v8;
}
