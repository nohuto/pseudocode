/*
 * XREFs of sub_1800236F0 @ 0x1800236F0
 * Callers:
 *     sub_18004B4C8 @ 0x18004B4C8 (sub_18004B4C8.c)
 *     sub_1800DDF08 @ 0x1800DDF08 (sub_1800DDF08.c)
 * Callees:
 *     sub_1800234F0 @ 0x1800234F0 (sub_1800234F0.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_1800236F0(__int64 *a1, int *a2, __int128 *a3)
{
  volatile signed __int32 *v6; // rbx
  char *v7; // rax
  __int64 v8; // rdi
  __int128 v9; // xmm1
  __int64 *v10; // r15
  __int64 v11; // xmm0_8
  __int64 v12; // rsi
  LPUNKNOWN v13; // rsi
  __int64 v14; // rsi
  int v15; // ebp
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // r9
  __int64 v19; // rdx
  _OWORD v21[3]; // [rsp+20h] [rbp-58h] BYREF
  LPUNKNOWN ppunkMarshal; // [rsp+80h] [rbp+8h] BYREF
  char *v23; // [rsp+98h] [rbp+20h]

  *a1 = 0LL;
  v6 = 0LL;
  v7 = (char *)operator new(0x80uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v23 = v7;
  v8 = (__int64)v7;
  if ( v7 )
  {
    *((_DWORD *)v7 + 10) = 0;
    *((_DWORD *)v7 + 11) = 0;
    *((_DWORD *)v7 + 12) = 0;
    *(_QWORD *)v7 = &off_1805F5868;
    SetRectEmpty((LPRECT)(v7 + 8));
    SetRectEmpty((LPRECT)(v8 + 24));
    memset(v21, 0, 0x28uLL);
    ppunkMarshal = 0LL;
    v9 = v21[1];
    v10 = (__int64 *)(v8 + 112);
    *(_OWORD *)(v8 + 52) = v21[0];
    v11 = *(_QWORD *)&v21[2];
    *(_OWORD *)(v8 + 68) = v9;
    *(_QWORD *)(v8 + 84) = v11;
    *(_QWORD *)(v8 + 96) = &off_1805F0818;
    *(_QWORD *)(v8 + 112) = 0LL;
    if ( CoCreateFreeThreadedMarshaler(0LL, &ppunkMarshal) >= 0 )
    {
      v12 = *v10;
      if ( *v10 )
      {
        *v10 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
      ((void (__fastcall *)(LPUNKNOWN, void *, __int64))ppunkMarshal->QueryInterface)(
        ppunkMarshal,
        &unk_1805F6828,
        v8 + 112);
    }
    v13 = ppunkMarshal;
    if ( ppunkMarshal )
    {
      ppunkMarshal = 0LL;
      ((void (__fastcall *)(LPUNKNOWN))v13->Release)(v13);
    }
    v14 = qword_18075FC18;
    *(_QWORD *)v8 = off_1805F57C8;
    *(_QWORD *)(v8 + 96) = off_1805F5820;
    *(_DWORD *)(v8 + 124) = 1;
    if ( v14 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
    *(_QWORD *)v8 = off_1805F58B8;
    v6 = (volatile signed __int32 *)v8;
    *(_QWORD *)(v8 + 96) = off_1805F5820;
    v15 = sub_1800234F0(v8, *a2, a3);
    if ( v15 >= 0 )
    {
      *a1 = 0LL;
      if ( (unsigned int)sub_180095C50(&unk_1805F5C08, &iid) )
      {
        *a1 = v8;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
        v15 = 0;
        goto LABEL_16;
      }
      if ( (unsigned int)sub_180095C50(v16, &unk_1805F5C48) || (unsigned int)sub_180095C50(v17, v18) )
      {
        *a1 = v8;
        v15 = 0;
      }
      else
      {
        v15 = sub_180096AA0(v8 + 96, v19);
        if ( v15 < 0 )
          goto LABEL_16;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 8LL))(*a1);
    }
  }
  else
  {
    v15 = -2147024882;
  }
LABEL_16:
  if ( v6 )
  {
    if ( _InterlockedExchangeAdd(v6 + 31, 0xFFFFFFFF) == 1 )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)v6 + 80LL))(v6, 1LL);
      if ( qword_18075FC18 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
    }
  }
  return (unsigned int)v15;
}
