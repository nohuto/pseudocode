/*
 * XREFs of ?QuerySnapView@WindowArrangementOperation@@AEAAJPEAUIApplicationView@@W4ArrangementAction@@PEAW4FinalizeLayoutFlags@@@Z @ 0x18052C268
 * Callers:
 *     ?QueryArrangeView@WindowArrangementOperation@@AEAAJPEAUIApplicationView@@W4ArrangementAction@@PEAW4FinalizeLayoutFlags@@@Z @ 0x18052BEE0 (-QueryArrangeView@WindowArrangementOperation@@AEAAJPEAUIApplicationView@@W4ArrangementAction@@PE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WindowArrangementOperation::QuerySnapView(__int64 a1, __int64 a2, int a3, _DWORD *a4)
{
  int v8; // r15d
  int v9; // ebp
  __int64 *v10; // rcx
  __int64 v11; // rax
  int v12; // eax
  unsigned int v13; // esi
  int v15; // eax
  unsigned int v16; // ebx
  __int64 v17; // rdx
  __int64 v18; // rbx
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v23; // [rsp+60h] [rbp+8h] BYREF

  v8 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 48) + 80LL))(*(_QWORD *)(a1 + 48), 5LL);
  v9 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 48) + 80LL))(*(_QWORD *)(a1 + 48), 1LL);
  if ( !(*(unsigned int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 48) + 168LL))(*(_QWORD *)(a1 + 48), a2) )
    ++v9;
  v10 = *(__int64 **)(a1 + 48);
  v11 = *v10;
  if ( v8 == 2 )
  {
    if ( !(*(unsigned int (__fastcall **)(__int64 *, __int64))(v11 + 168))(v10, a2) )
    {
      v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 48) + 232LL))(
              *(_QWORD *)(a1 + 48),
              0LL,
              a2);
      v13 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x8B,
          (__int64)"shell\\twinui\\tabletmode\\lib\\windowarrangementoperation.cpp",
          (const char *)(unsigned int)v12);
        return v13;
      }
    }
    v15 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, int *))(**(_QWORD **)(a1 + 48) + 136LL))(
            *(_QWORD *)(a1 + 48),
            a2,
            0LL,
            &v23);
    v16 = v15;
    if ( v15 < 0 )
    {
      v17 = 144LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v17,
        (__int64)"shell\\twinui\\tabletmode\\lib\\windowarrangementoperation.cpp",
        (const char *)(unsigned int)v15);
      return v16;
    }
    if ( a3 == 1 && v23 || a3 == 2 && v23 != 1 )
    {
      v21[0] = 0LL;
      v18 = *(_QWORD *)(a1 + 48);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v21);
      v19 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v18 + 88LL))(
              v18,
              0LL,
              &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04,
              v21);
      v16 = v19;
      if ( v19 < 0 )
      {
        v20 = 152LL;
LABEL_21:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v20,
          (__int64)"shell\\twinui\\tabletmode\\lib\\windowarrangementoperation.cpp",
          (const char *)(unsigned int)v19);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v21);
        return v16;
      }
      v19 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 48) + 240LL))(*(_QWORD *)(a1 + 48), 0LL);
      v16 = v19;
      if ( v19 < 0 )
      {
        v20 = 153LL;
        goto LABEL_21;
      }
      v19 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 48) + 208LL))(
              *(_QWORD *)(a1 + 48),
              v21[0],
              1LL);
      v16 = v19;
      if ( v19 < 0 )
      {
        v20 = 154LL;
        goto LABEL_21;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v21);
    }
  }
  else
  {
    if ( v9 == 1 )
    {
      if ( !(*(unsigned int (__fastcall **)(__int64 *, __int64))(v11 + 168))(v10, a2) )
      {
        v15 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**(_QWORD **)(a1 + 48) + 216LL))(
                *(_QWORD *)(a1 + 48),
                a2,
                0LL,
                0LL);
        v16 = v15;
        if ( v15 < 0 )
        {
          v17 = 163LL;
          goto LABEL_9;
        }
      }
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 48) + 248LL))(*(_QWORD *)(a1 + 48), 4LL);
      v15 = (*(__int64 (__fastcall **)(_QWORD, bool, _QWORD, _QWORD))(**(_QWORD **)(a1 + 48) + 224LL))(
              *(_QWORD *)(a1 + 48),
              a3 == 1,
              0LL,
              0LL);
      v16 = v15;
      if ( v15 < 0 )
      {
        v17 = 169LL;
        goto LABEL_9;
      }
    }
    else
    {
      v15 = (*(__int64 (__fastcall **)(__int64 *, __int64, bool, _QWORD))(v11 + 216))(v10, a2, a3 != 1, 0LL);
      v16 = v15;
      if ( v15 < 0 )
      {
        v17 = 183LL;
        goto LABEL_9;
      }
    }
    *a4 |= 6u;
  }
  return 0LL;
}
