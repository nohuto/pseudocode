/*
 * XREFs of sub_18009C250 @ 0x18009C250
 * Callers:
 *     sub_180034D98 @ 0x180034D98 (sub_180034D98.c)
 *     sub_18009C1E8 @ 0x18009C1E8 (sub_18009C1E8.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800971A0 @ 0x1800971A0 (sub_1800971A0.c)
 *     sub_1800A4F10 @ 0x1800A4F10 (sub_1800A4F10.c)
 *     sub_1800AD384 @ 0x1800AD384 (sub_1800AD384.c)
 *     sub_18010A260 @ 0x18010A260 (sub_18010A260.c)
 *     sub_18010A330 @ 0x18010A330 (sub_18010A330.c)
 *     sub_18010AC50 @ 0x18010AC50 (sub_18010AC50.c)
 *     sub_18010B440 @ 0x18010B440 (sub_18010B440.c)
 *     sub_18010B980 @ 0x18010B980 (sub_18010B980.c)
 *     sub_18010B9D0 @ 0x18010B9D0 (sub_18010B9D0.c)
 *     sub_18010BF90 @ 0x18010BF90 (sub_18010BF90.c)
 *     sub_18010BFE0 @ 0x18010BFE0 (sub_18010BFE0.c)
 *     sub_18010C5E0 @ 0x18010C5E0 (sub_18010C5E0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18009C250(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  signed __int32 v6; // eax
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(_QWORD); // rbp
  _DWORD *v9; // rcx
  _QWORD *v10; // r8
  _DWORD *v11; // rcx
  _DWORD *v12; // rcx
  _QWORD *v13; // r8
  unsigned int v14; // ebp
  __int64 (__fastcall *v15)(); // rdi
  signed __int64 v16; // rax
  volatile signed __int64 *v17; // rdi
  __int64 (__fastcall *v18)(); // rbx
  signed __int64 v19; // rax
  signed __int32 v20; // ecx
  _QWORD *v22; // r8
  signed __int64 v23; // rtt
  signed __int64 v24; // rax
  signed __int32 v25; // ecx
  unsigned int v26; // eax
  void (__fastcall *v27)(_QWORD); // rdi
  signed __int64 v28; // rtt
  signed __int64 v29; // rtt
  signed __int64 v30; // rtt

  *a3 = 0LL;
  while ( 1 )
  {
    v6 = *(_DWORD *)(a1 + 16);
    if ( !v6 )
      return 0LL;
    if ( v6 == _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 16), v6 + 1, v6) )
    {
      v7 = *(_QWORD *)(a1 + 24);
      v8 = **(__int64 (__fastcall ***)(_QWORD))v7;
      if ( (char *)v8 == (char *)sub_1800A95F0 )
      {
        *a3 = 0LL;
        if ( !sub_180095C50(a2, &iid) && !sub_180095C50(v9, &stru_1805EED80) )
        {
          if ( sub_180095C50(v11, &xmmword_1805EF1D0) || (v7 += 8LL, sub_180095C50(v12, &dword_1805EF1E0)) )
          {
            *v13 = v7;
            v14 = 0;
          }
          else
          {
            v14 = sub_1800971A0(v7 + 8, a2);
            if ( (v14 & 0x80000000) != 0 )
              goto LABEL_16;
          }
          v27 = *(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL);
          if ( (char *)v27 == (char *)sub_1800A4F10 )
            sub_1800A4F10(*a3);
          else
            v27(*a3);
LABEL_16:
          v17 = *(volatile signed __int64 **)(a1 + 24);
          v18 = *(__int64 (__fastcall **)())(*v17 + 16);
          if ( v18 == sub_1800A95B0 )
          {
            v19 = *((_QWORD *)v17 + 9);
            while ( v19 >= 0 )
            {
              v20 = v19 - 1;
              v29 = v19;
              v19 = _InterlockedCompareExchange64(v17 + 9, v19 - 1, v19);
              if ( v29 == v19 )
                goto LABEL_20;
            }
            v20 = _InterlockedDecrement((volatile signed __int32 *)(2 * v19 + 16));
LABEL_20:
            if ( v20 )
              return v14;
            if ( v17 )
              (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*v17 + 368))(v17, 1LL);
LABEL_74:
            v17 = (volatile signed __int64 *)qword_18075FC18;
            if ( qword_18075FC18 )
            {
              v18 = *(__int64 (__fastcall **)())(*(_QWORD *)qword_18075FC18 + 16LL);
LABEL_76:
              ((void (__fastcall *)(volatile signed __int64 *))v18)(v17);
            }
            return v14;
          }
          if ( v18 == sub_1800AD220 )
          {
            v24 = *((_QWORD *)v17 + 11);
            while ( v24 >= 0 )
            {
              v25 = v24 - 1;
              v30 = v24;
              v24 = _InterlockedCompareExchange64(v17 + 11, v24 - 1, v24);
              if ( v30 == v24 )
                goto LABEL_37;
            }
            v25 = _InterlockedDecrement((volatile signed __int32 *)(2 * v24 + 16));
LABEL_37:
            if ( v25 )
              return v14;
            if ( v17 )
              (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*v17 + 48))(v17, 1LL);
            goto LABEL_74;
          }
          if ( (char *)v18 != (char *)sub_18010A330 )
          {
            if ( (char *)v18 == (char *)sub_18010B440 )
            {
              sub_18010B440(*(_QWORD *)(a1 + 24));
              return v14;
            }
            if ( (char *)v18 == (char *)sub_18010BF90 )
            {
              sub_18010BF90(*(_QWORD *)(a1 + 24));
              return v14;
            }
            if ( (char *)v18 == (char *)sub_18010B980 )
            {
              sub_18010B980(*(_QWORD *)(a1 + 24));
              return v14;
            }
            if ( (char *)v18 != (char *)sub_18010A330 )
              goto LABEL_76;
          }
          sub_18010A330(*(_QWORD *)(a1 + 24));
          return v14;
        }
        *v10 = v7;
        v15 = *(__int64 (__fastcall **)())(*(_QWORD *)v7 + 8LL);
        if ( (char *)v15 == (char *)sub_1800A4F10 )
        {
          v16 = *(_QWORD *)(v7 + 72);
          while ( v16 >= 0 )
          {
            v28 = v16;
            v16 = _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 72), v16 + 1, v16);
            if ( v28 == v16 )
              goto LABEL_15;
          }
          goto LABEL_14;
        }
LABEL_68:
        ((void (__fastcall *)(__int64))v15)(v7);
      }
      else
      {
        if ( (char *)v8 != (char *)sub_1800AD2A0 )
        {
          if ( v8 == sub_18010A260 )
          {
            v26 = sub_18010A260(*(_QWORD *)(a1 + 24));
          }
          else if ( v8 == sub_18010AC50 )
          {
            v26 = sub_18010AC50(*(_QWORD *)(a1 + 24));
          }
          else if ( v8 == sub_18010BFE0 )
          {
            v26 = sub_18010BFE0(*(_QWORD *)(a1 + 24));
          }
          else if ( v8 == sub_18010B9D0 )
          {
            v26 = sub_18010B9D0(*(_QWORD *)(a1 + 24));
          }
          else if ( v8 == sub_18010C5E0 )
          {
            v26 = sub_18010C5E0(*(_QWORD *)(a1 + 24));
          }
          else
          {
            v26 = ((__int64 (__fastcall *)(_QWORD, _DWORD *, _QWORD *))v8)(*(_QWORD *)(a1 + 24), a2, a3);
          }
          v14 = v26;
          goto LABEL_16;
        }
        *a3 = 0LL;
        if ( !sub_180095C50(a2, &iid)
          && (*a2 != -1350114592 || a2[1] != 1282060589 || a2[2] != -1428727140 || a2[3] != -1877077915) )
        {
          v14 = sub_1800AD384(v7, a2);
          if ( (v14 & 0x80000000) == 0 )
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
          goto LABEL_16;
        }
        *v22 = v7;
        v15 = *(__int64 (__fastcall **)())(*(_QWORD *)v7 + 8LL);
        if ( v15 != sub_1800AD270 )
          goto LABEL_68;
        v16 = *(_QWORD *)(v7 + 88);
        while ( v16 >= 0 )
        {
          v23 = v16;
          v16 = _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 88), v16 + 1, v16);
          if ( v23 == v16 )
            goto LABEL_15;
        }
LABEL_14:
        _InterlockedIncrement((volatile signed __int32 *)(2 * v16 + 16));
      }
LABEL_15:
      v14 = 0;
      goto LABEL_16;
    }
  }
}
