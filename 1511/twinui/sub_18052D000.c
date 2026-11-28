/*
 * XREFs of sub_18052D000 @ 0x18052D000
 * Callers:
 *     sub_18052CAC0 @ 0x18052CAC0 (sub_18052CAC0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180039F38 @ 0x180039F38 (sub_180039F38.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18052D000(__int64 a1)
{
  _DWORD *v1; // r12
  int v3; // eax
  __int64 v4; // rdi
  __int64 result; // rax
  unsigned int v6; // r15d
  __int64 v7; // rdi
  int v8; // eax
  int v9; // r14d
  __int64 v10; // rsi
  __int64 v11; // rdi
  int v12; // eax
  __int64 v13; // [rsp+20h] [rbp-40h] BYREF
  __int64 v14; // [rsp+28h] [rbp-38h] BYREF
  unsigned int v15; // [rsp+30h] [rbp-30h] BYREF
  int v16; // [rsp+34h] [rbp-2Ch]
  __int128 v17; // [rsp+38h] [rbp-28h] BYREF
  __int128 v18; // [rsp+48h] [rbp-18h] BYREF

  v1 = (_DWORD *)(a1 + 64);
  v3 = sub_180039F38((_DWORD *)(a1 + 64));
  v4 = *(_QWORD *)(a1 + 120);
  v16 = v3;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 136LL))(v4);
  result = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 120) + 24LL))(
             *(_QWORD *)(a1 + 120),
             &v15);
  v6 = 0;
  if ( v15 )
  {
    while ( 1 )
    {
      v7 = *(_QWORD *)(a1 + 120);
      v14 = 0LL;
      sub_180008184(&v14);
      if ( (*(int (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v7 + 32LL))(
             v7,
             v6,
             &unk_180626068,
             &v14) >= 0 )
        break;
LABEL_39:
      result = sub_180008184(&v14);
      if ( ++v6 >= v15 )
        return result;
    }
    v17 = 0LL;
    (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v14 + 120LL))(v14, &v17);
    if ( ((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 104LL))(v14) & 0x100000) != 0 )
    {
      v8 = 1;
    }
    else
    {
      v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 96LL))(v14);
      if ( !v8 || v8 == 3 )
      {
        v9 = 24576;
        goto LABEL_9;
      }
    }
    v9 = 0;
LABEL_9:
    if ( v8 == 1 )
    {
      if ( v6 )
      {
        v13 = 0LL;
        v10 = *(_QWORD *)(a1 + 120);
        sub_180008184(&v13);
        if ( (*(int (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v10 + 32LL))(
               v10,
               v6 - 1,
               &unk_180626068,
               &v13) >= 0 )
        {
          if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v13 + 96LL))(v13) == 1
            || (v18 = 0LL,
                (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v13 + 120LL))(v13, &v18),
                DWORD2(v18) + v16 != (_DWORD)v17) )
          {
            v9 |= 0x2000u;
          }
        }
        sub_180008184(&v13);
      }
      else if ( (int)v17 > *v1 )
      {
        v9 |= 0x2000u;
      }
      if ( v6 + 1 >= v15 )
      {
        if ( SDWORD2(v17) < *(_DWORD *)(a1 + 72) )
          v9 |= 0x4000u;
      }
      else
      {
        v13 = 0LL;
        v11 = *(_QWORD *)(a1 + 120);
        sub_180008184(&v13);
        if ( (*(int (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v11 + 32LL))(
               v11,
               v6 + 1,
               &unk_180626068,
               &v13) >= 0 )
        {
          if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v13 + 96LL))(v13) == 1
            || (v18 = 0LL,
                (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v13 + 120LL))(v13, &v18),
                (_DWORD)v18 - v16 != DWORD2(v17)) )
          {
            v9 |= 0x4000u;
          }
        }
        sub_180008184(&v13);
      }
    }
    else if ( !v8 || v8 == 3 )
    {
      if ( (*(double (__fastcall **)(__int64))(*(_QWORD *)v14 + 144LL))(v14) == 0.0 )
      {
        v9 = 98304;
      }
      else
      {
        if ( !v6 && (int)v17 <= *v1 )
        {
          v9 &= ~0x2000u;
          if ( *(_BYTE *)(a1 + 116) )
            v9 |= 0x8000u;
        }
        if ( v6 == v15 - 1 && SDWORD2(v17) >= *(_DWORD *)(a1 + 72) )
        {
          v9 &= ~0x4000u;
          if ( *(_BYTE *)(a1 + 116) )
            v9 |= 0x10000u;
        }
      }
    }
    v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 104LL))(v14);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 112LL))(v14, v9 & 0x1E000 | v12 & 0xFFFE1FFF);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 184LL))(v14);
    goto LABEL_39;
  }
  return result;
}
