/*
 * XREFs of ?_VerticalNavigateFromIndex@CSwitchItemGrid@@AEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@_KI@Z @ 0x18042F66C
 * Callers:
 *     ?v_NavigateFromChildIndex@CSwitchItemGrid@@MEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@_KIW4NavigationType@@@Z @ 0x180143650 (-v_NavigateFromChildIndex@CSwitchItemGrid@@MEAA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@Micro.c)
 * Callees:
 *     ??4?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801415A8 (--4-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall CSwitchItemGrid::_VerticalNavigateFromIndex(__int64 a1, __int64 *a2, __int64 a3, int a4)
{
  __int64 v7; // rcx
  _DWORD *v8; // rcx
  int v9; // r15d
  int v10; // edi
  int v11; // edi
  unsigned __int64 v12; // rcx
  int v13; // rax^4
  int v14; // ebp
  __int64 *v15; // rbx
  __int64 *v16; // rsi
  signed int v17; // eax
  __int128 v19; // [rsp+20h] [rbp-58h] BYREF

  v7 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * a3);
  v8 = (_DWORD *)(*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v7 + 88LL))(v7, &v19);
  v9 = *v8 + (v8[2] - *v8) / 2;
  v10 = v8[1] + (v8[3] - v8[1]) / 2;
  v19 = *(_OWORD *)(a1 + 792);
  if ( a4 == 1 )
  {
    v11 = v10 - *(_DWORD *)(a1 + 768);
    v12 = DWORD1(v19);
    if ( v11 < SDWORD1(v19) )
    {
      v13 = HIDWORD(v19);
LABEL_6:
      v11 += v13 - v12;
    }
  }
  else
  {
    v11 = *(_DWORD *)(a1 + 768) + v10;
    v12 = HIDWORD(*((_QWORD *)&v19 + 1));
    if ( v11 >= SHIDWORD(v19) )
    {
      v13 = DWORD1(v19);
      goto LABEL_6;
    }
  }
  *a2 = 0LL;
  v14 = 0x7FFFFFFF;
  v15 = *(__int64 **)(a1 + 8);
  v16 = &v15[*(_QWORD *)(a1 + 16)];
  while ( v15 != v16 )
  {
    (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)*v15 + 88LL))(*v15, &v19);
    if ( v11 >= SDWORD1(v19) && v11 <= SHIDWORD(v19) )
    {
      v17 = abs32(v19 + (DWORD2(v19) - (int)v19) / 2 - v9);
      if ( v17 < v14 )
      {
        v14 = v17;
        Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=(a2, v15);
      }
    }
    ++v15;
  }
  return a2;
}
