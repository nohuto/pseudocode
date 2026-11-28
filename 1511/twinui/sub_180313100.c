/*
 * XREFs of sub_180313100 @ 0x180313100
 * Callers:
 *     sub_180163BE0 @ 0x180163BE0 (sub_180163BE0.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180317AD0 @ 0x180317AD0 (sub_180317AD0.c)
 *     sub_180317AF0 @ 0x180317AF0 (sub_180317AF0.c)
 */

__int64 __fastcall sub_180313100(__int64 a1, LONG a2, char a3, LONG *a4)
{
  __int64 v4; // r13
  int v8; // r14d
  __int64 v9; // rdi
  __int64 v10; // rax
  __int64 v11; // rdx
  LONG v12; // r14d
  int *v13; // rax
  int v14; // r12d
  LONG v15; // edi
  int v16; // edx
  int v17; // ecx
  int v18; // ecx
  LONG left; // edx
  LONG v20; // eax
  DirectUI::TouchScrollViewer *v21; // rax
  __int64 v22; // rcx
  bool v25; // [rsp+20h] [rbp-30h]
  _BYTE v26[12]; // [rsp+24h] [rbp-2Ch] BYREF
  struct tagRECT v27; // [rsp+30h] [rbp-20h] BYREF

  v4 = a1 - 8;
  v8 = 0;
  if ( !sub_180317AF0(a1 - 8) || !sub_180317AD0(v4) )
    v8 = -2147467259;
  if ( !*(_BYTE *)(a1 + 1348) || *(_DWORD *)(a1 + 836) == a2 )
  {
    v9 = *(_QWORD *)(a1 + 176);
    if ( v9 )
    {
      v10 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v9 + 32LL))(*(_QWORD *)(a1 + 176));
      if ( v8 < 0 )
        return (unsigned int)v8;
      if ( v10 )
      {
        LOBYTE(v11) = *(_BYTE *)(a1 + 496);
        (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 176) + 56LL))(*(_QWORD *)(a1 + 176), v11);
      }
    }
    if ( v8 < 0 )
      return (unsigned int)v8;
    if ( a4 )
      v12 = *a4;
    else
      v12 = *(_DWORD *)(a1 + 368);
    v13 = (int *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a1 + 112LL))(a1, v26);
    v14 = *v13;
    v15 = v13[1];
    if ( a3 )
      v25 = 0;
    else
      v25 = (int)abs32(a2 - (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 128LL))(a1)) <= v14;
    v27.top = 0;
    v16 = a2 + v14;
    v27.left = a2;
    v27.bottom = v15;
    v27.right = a2 + v14;
    if ( v14 > v12 )
    {
      if ( v16 > v14 )
      {
        v17 = v14;
        goto LABEL_20;
      }
    }
    else if ( v16 > v12 )
    {
      v17 = v12;
LABEL_20:
      v18 = v17 - v16;
      goto LABEL_25;
    }
    if ( a2 >= 0 )
    {
LABEL_26:
      if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 24) + 80LL))(a1 + 24) )
      {
        left = v27.left;
        if ( v27.right - v27.left > v12 )
        {
          v20 = v14 - v27.right;
          v27.left = v14 - v27.right;
        }
        else
        {
          v20 = v12 - v27.right;
          v27.left = v12 - v27.right;
        }
        v27.right += v20 - left;
      }
      v21 = (DirectUI::TouchScrollViewer *)sub_180317AF0(v4);
      v8 = DirectUI::TouchScrollViewer::ZoomToRect(v21, &v27, v25);
      if ( v8 >= 0 )
      {
        v22 = *(_QWORD *)(v4 + 16 * (*(int *)(v4 + 1016) + 20LL));
        *(_DWORD *)(v22 + 664) = 0;
        *(_BYTE *)(v22 + 661) = 0;
      }
      return (unsigned int)v8;
    }
    v18 = -a2;
LABEL_25:
    v27.right = v18 + v16;
    v27.left = a2 + v18;
    goto LABEL_26;
  }
  return (unsigned int)v8;
}
