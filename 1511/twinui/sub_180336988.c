/*
 * XREFs of sub_180336988 @ 0x180336988
 * Callers:
 *     sub_180325A4C @ 0x180325A4C (sub_180325A4C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802CA944 @ 0x1802CA944 (sub_1802CA944.c)
 *     sub_180305668 @ 0x180305668 (sub_180305668.c)
 *     sub_180315840 @ 0x180315840 (sub_180315840.c)
 *     sub_180323494 @ 0x180323494 (sub_180323494.c)
 *     sub_1803380E8 @ 0x1803380E8 (sub_1803380E8.c)
 *     sub_1803384DC @ 0x1803384DC (sub_1803384DC.c)
 */

__int64 __fastcall sub_180336988(__int64 a1, __int64 *a2)
{
  __int64 v4; // r12
  int v5; // ebx
  unsigned __int64 v6; // r15
  __int64 v7; // rcx
  __int64 v8; // rdi
  int v9; // eax
  __int64 v10; // rdi
  unsigned __int64 v11; // rdi
  int i; // r13d
  __int64 v13; // rcx
  unsigned int v14; // r15d
  __int64 v15; // rax
  int v17; // [rsp+30h] [rbp-40h] BYREF
  __int64 v18; // [rsp+38h] [rbp-38h]
  __int64 v19; // [rsp+40h] [rbp-30h]
  int v20; // [rsp+48h] [rbp-28h]
  int v21; // [rsp+4Ch] [rbp-24h]
  int v22; // [rsp+50h] [rbp-20h]
  int v23; // [rsp+54h] [rbp-1Ch]
  int v24; // [rsp+58h] [rbp-18h]
  int v25; // [rsp+5Ch] [rbp-14h]
  __int64 v26; // [rsp+60h] [rbp-10h]
  int v27; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v28; // [rsp+C0h] [rbp+50h] BYREF
  __int64 v29; // [rsp+C8h] [rbp+58h]

  if ( *(_QWORD *)(a1 + 200) )
  {
    v4 = a1 + 216;
    v5 = 0;
    v6 = 0LL;
    v7 = *(unsigned int *)(a1 + 216);
    v29 = v7;
    if ( a2[1] )
    {
      while ( v5 >= 0 )
      {
        v8 = *(_QWORD *)(a1 + 200);
        v22 = -1;
        v23 = -1;
        v17 = v7 + v6;
        v19 = v6 + v7;
        v18 = 0LL;
        v20 = 0;
        v21 = 1;
        v24 = 0;
        v25 = 1;
        v26 = 0LL;
        v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 528LL))(v8, &v17);
        v7 = v29;
        ++v6;
        v5 = v9;
        if ( v6 >= a2[1] )
        {
          if ( v9 < 0 )
            break;
          goto LABEL_6;
        }
      }
    }
    else
    {
LABEL_6:
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 200) + 600LL))(*(_QWORD *)(a1 + 200));
      v10 = *(_QWORD *)(a1 + 200);
      v28 = 0LL;
      v5 = (*(__int64 (__fastcall **)(__int64, __int64 *, _QWORD))(*(_QWORD *)v10 + 240LL))(v10, &v28, 0LL);
      if ( v5 >= 0 )
      {
        v5 = DirectUI::Element::SetWidth((DirectUI::Element *)a1, HIDWORD(v28));
        if ( v5 >= 0 )
        {
          v11 = 0LL;
          for ( i = sub_1802CA944(); v11 < a2[1]; ++v11 )
          {
            if ( v5 < 0 )
              break;
            v13 = *a2;
            v14 = v11 + v29;
            v27 = v11 + v29;
            v5 = sub_180315840(v4, 1, &v27, (_QWORD *)(v13 + 8 * v11));
            if ( v5 >= 0 )
            {
              v5 = DirectUI::Element::Add((DirectUI::Element *)a1, *(struct DirectUI::Element **)(*a2 + 8 * v11));
              if ( v5 >= 0 )
              {
                v5 = sub_1803384DC(a1, v14, *(_QWORD *)(*a2 + 8 * v11));
                if ( v5 >= 0 )
                {
                  v15 = sub_180305668(*(_QWORD *)(*a2 + 8 * v11));
                  if ( v15 )
                  {
                    *(_DWORD *)(v15 + 440) = *(_DWORD *)(a1 + 268);
                    *(_DWORD *)(v15 + 444) = i;
                    sub_180323494(v15, 0);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else
  {
    v5 = -2147467259;
  }
  sub_1803380E8(a1);
  return (unsigned int)v5;
}
