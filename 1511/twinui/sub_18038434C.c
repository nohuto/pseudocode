/*
 * XREFs of sub_18038434C @ 0x18038434C
 * Callers:
 *     sub_180381110 @ 0x180381110 (sub_180381110.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004A584 @ 0x18004A584 (sub_18004A584.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_18034A688 @ 0x18034A688 (sub_18034A688.c)
 *     sub_18037FFF0 @ 0x18037FFF0 (sub_18037FFF0.c)
 *     sub_18038B5C4 @ 0x18038B5C4 (sub_18038B5C4.c)
 *     sub_18038B7EC @ 0x18038B7EC (sub_18038B7EC.c)
 *     sub_180392414 @ 0x180392414 (sub_180392414.c)
 */

__int64 __fastcall sub_18038434C(__int64 a1)
{
  int v1; // esi
  int v3; // r14d
  unsigned __int64 v4; // r12
  _QWORD *v5; // rbx
  __int64 v6; // r13
  __int64 v7; // rax
  unsigned __int64 v8; // r14
  char *v9; // r12
  __int64 v10; // r13
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rcx
  char *v14; // rbx
  unsigned __int64 v15; // rdi
  void *pv; // [rsp+60h] [rbp+40h] BYREF
  __int64 v18; // [rsp+68h] [rbp+48h]

  v1 = 0;
  if ( *(_QWORD *)(a1 + 96) )
  {
    v3 = *(_DWORD *)(a1 + 96) - 1;
    if ( v3 >= 0 )
    {
      v4 = v3;
      v5 = (_QWORD *)(a1 + 88);
      v6 = 8LL * v3;
      while ( 1 )
      {
        pv = 0LL;
        sub_180008184((__int64 *)&pv);
        if ( (int)sub_18037FFF0(*(_QWORD *)(a1 + 40), *(wchar_t **)(v6 + *v5), &pv) < 0 )
          goto LABEL_9;
        v7 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)pv + 800LL))(pv);
        if ( !v7 )
          break;
        v5 = (_QWORD *)(a1 + 88);
        if ( (unsigned __int8)sub_18038B5C4(v7) )
          goto LABEL_9;
LABEL_10:
        sub_180008184((__int64 *)&pv);
        --v4;
        v6 -= 8LL;
        if ( --v3 < 0 )
          goto LABEL_11;
      }
      v5 = (_QWORD *)(a1 + 88);
LABEL_9:
      CoTaskMemFree(*(LPVOID *)(*v5 + v6));
      sub_18034A688(v5, v4);
      goto LABEL_10;
    }
LABEL_11:
    v8 = *(unsigned int *)(a1 + 96);
    if ( (_DWORD)v8 )
    {
      pv = 0LL;
      if ( is_mul_ok(v8, 0x20uLL) )
      {
        v1 = sub_18004A584(a1, 1, 32 * v8, &pv);
        if ( v1 >= 0 )
        {
          v9 = (char *)pv;
          memset(pv, 0, 32LL * (unsigned int)v8);
          v10 = 0LL;
          do
          {
            if ( (unsigned int)v10 >= (unsigned int)v8 )
              break;
            pv = 0LL;
            sub_180008184((__int64 *)&pv);
            v11 = *(_QWORD *)(a1 + 88);
            v12 = *(_QWORD *)(a1 + 40);
            v18 = (unsigned int)v10;
            v1 = sub_18037FFF0(v12, *(wchar_t **)(v11 + 8 * v10), &pv);
            if ( v1 >= 0 )
            {
              v13 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)pv + 800LL))(pv);
              if ( v13 )
                v1 = sub_18038B7EC(v13, &v9[32 * v18]);
              else
                v1 = -2147467259;
            }
            sub_180008184((__int64 *)&pv);
            v10 = (unsigned int)(v10 + 1);
          }
          while ( v1 >= 0 );
          if ( v1 < 0
            || (v1 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**(_QWORD **)(a1 + 48) + 56LL))(
                       *(_QWORD *)(a1 + 48),
                       (unsigned int)v8,
                       v9),
                v1 < 0) )
          {
            v14 = v9;
            v15 = v8;
            do
            {
              sub_180392414(v14);
              v14 += 32;
              --v15;
            }
            while ( v15 );
            CoTaskMemFree(v9);
          }
        }
      }
      else
      {
        return (unsigned int)-2147024362;
      }
    }
  }
  return (unsigned int)v1;
}
