/*
 * XREFs of ?_Insert_n@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@_KAEBURadialControllerTool@Input@Data@Windows@@@Z @ 0x1801D9038
 * Callers:
 *     ??$resize_list@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@bond@@YAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@I@Z @ 0x1801D0C5C (--$resize_list@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControlle.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180015100 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18001535C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800153C4 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ??0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z @ 0x1801BE400 (--0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z.c)
 *     ??1RadialControllerTool@Input@Data@Windows@@QEAA@XZ @ 0x1801BE9F8 (--1RadialControllerTool@Input@Data@Windows@@QEAA@XZ.c)
 *     ??$_Uninit_move@PEAURadialControllerTool@Input@Data@Windows@@PEAU1234@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@U1234@@std@@YAPEAURadialControllerTool@Input@Data@Windows@@PEAU1234@00AEAU?$_Wrap_alloc@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1801CF74C (--$_Uninit_move@PEAURadialControllerTool@Input@Data@Windows@@PEAU1234@V-$allocator@URadialContro.c)
 *     ??4RadialControllerTool@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x1801D3118 (--4RadialControllerTool@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ?_Ufill@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAAPEAURadialControllerTool@Input@Data@Windows@@PEAU3456@_KPEBU3456@@Z @ 0x1801D9E84 (-_Ufill@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@In.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::vector<Windows::Data::Input::RadialControllerTool>::_Insert_n(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        unsigned __int64 a4,
        struct Windows::Data::Input::RadialControllerTool *a5)
{
  _QWORD *v6; // rbx
  _QWORD *v7; // r15
  struct Windows::Data::Input::RadialControllerTool *v9; // r9
  __int64 v10; // r13
  __int64 v11; // r8
  __int64 v12; // rdx
  unsigned __int64 v13; // r12
  __int64 v14; // r10
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rdx
  void **v19; // r14
  __int64 v20; // rcx
  __int64 v21; // r15
  void **v22; // r15
  void **v23; // rbx
  unsigned __int64 v24; // rsi
  __int64 v25; // r14
  __int64 v26; // rcx
  _QWORD *v27; // rsi
  __int64 v28; // r14
  _QWORD *v29; // rsi
  _QWORD *v30; // rsi
  void **v32; // rsi
  void **v33; // r15
  __int64 v34; // rcx
  void **v36; // [rsp+38h] [rbp-100h]
  __int64 v37; // [rsp+40h] [rbp-F8h]
  void *v40[18]; // [rsp+60h] [rbp-D8h] BYREF

  v6 = a3;
  v7 = a2;
  v9 = a5;
  v10 = ((__int64)a3 - *(_QWORD *)a1) / 144;
  if ( a4 )
  {
    v11 = *(_QWORD *)(a1 + 8);
    if ( (*(_QWORD *)(a1 + 16) - v11) / 144 >= a4 )
    {
      if ( (v11 - (__int64)v6) / 144 >= a4 )
      {
        Windows::Data::Input::RadialControllerTool::RadialControllerTool(
          (Windows::Data::Input::RadialControllerTool *)v40,
          a5);
        v28 = 18 * a4;
        v29 = (_QWORD *)(*(_QWORD *)(a1 + 8) - 144 * a4);
        *(_QWORD *)(a1 + 8) = std::_Uninit_move<Windows::Data::Input::RadialControllerTool *,Windows::Data::Input::RadialControllerTool *,std::allocator<Windows::Data::Input::RadialControllerTool>,Windows::Data::Input::RadialControllerTool>(
                                v29,
                                *(_QWORD **)(a1 + 8),
                                *(void ***)(a1 + 8));
        while ( v29 != v6 )
        {
          v29 -= 18;
          Windows::Data::Input::RadialControllerTool::operator=((__int64)&v29[v28], (__int64)v29);
        }
        v30 = &v6[v28];
        while ( v6 != v30 )
        {
          Windows::Data::Input::RadialControllerTool::operator=((__int64)v6, (__int64)v40);
          v6 += 18;
        }
      }
      else
      {
        Windows::Data::Input::RadialControllerTool::RadialControllerTool(
          (Windows::Data::Input::RadialControllerTool *)v40,
          a5);
        v25 = 18 * a4;
        std::_Uninit_move<Windows::Data::Input::RadialControllerTool *,Windows::Data::Input::RadialControllerTool *,std::allocator<Windows::Data::Input::RadialControllerTool>,Windows::Data::Input::RadialControllerTool>(
          v6,
          *(_QWORD **)(a1 + 8),
          (void **)&v6[18 * a4]);
        try
        {
          std::vector<Windows::Data::Input::RadialControllerTool>::_Ufill(
            *(_QWORD *)(a1 + 8) - (_QWORD)v6,
            *(_QWORD *)(a1 + 8),
            a4 - (*(_QWORD *)(a1 + 8) - (_QWORD)v6) / 144LL,
            v40);
        }
        catch ( ... )
        {
          std::vector<Windows::Data::Input::RadialControllerTool>::_Destroy(
            v26,
            (void **)&a3[18 * a4],
            (void **)(144 * a4 + *(_QWORD *)(a1 + 8)));
          throw;
        }
        v27 = *(_QWORD **)(a1 + 8);
        *(_QWORD *)(a1 + 8) = &v27[v25];
        while ( v6 != v27 )
        {
          Windows::Data::Input::RadialControllerTool::operator=((__int64)v6, (__int64)v40);
          v6 += 18;
        }
      }
      Windows::Data::Input::RadialControllerTool::~RadialControllerTool(v40);
    }
    else
    {
      v12 = (v11 - *(_QWORD *)a1) / 144;
      if ( 0x1C71C71C71C71C7LL - v12 < a4 )
        std::_Xlength_error("vector<T> too long");
      v13 = a4 + v12;
      v14 = *(_QWORD *)(a1 + 16) - *(_QWORD *)a1;
      v15 = (unsigned __int64)(v14 / 144) >> 1;
      v16 = 0x1C71C71C71C71C7LL - v15;
      v17 = v14 / 144 + v15;
      v18 = 0LL;
      if ( v16 >= v14 / 144 )
        v18 = v17;
      if ( v18 >= v13 )
        v13 = v18;
      v19 = 0LL;
      v36 = 0LL;
      if ( v13 )
      {
        if ( v13 > 0x1C71C71C71C71C7LL || (v19 = (void **)operator new(144 * v13), (v36 = v19) == 0LL) )
          std::_Xbad_alloc();
        v9 = a5;
      }
      v20 = (__int64)v6 - *(_QWORD *)a1;
      v21 = v20 / 144;
      v37 = v20 / 144;
      try
      {
        std::vector<Windows::Data::Input::RadialControllerTool>::_Ufill(v20, &v19[18 * v21], a4, v9);
        std::_Uninit_move<Windows::Data::Input::RadialControllerTool *,Windows::Data::Input::RadialControllerTool *,std::allocator<Windows::Data::Input::RadialControllerTool>,Windows::Data::Input::RadialControllerTool>(
          *(_QWORD **)a1,
          v6,
          v19);
        std::_Uninit_move<Windows::Data::Input::RadialControllerTool *,Windows::Data::Input::RadialControllerTool *,std::allocator<Windows::Data::Input::RadialControllerTool>,Windows::Data::Input::RadialControllerTool>(
          v6,
          *(_QWORD **)(a1 + 8),
          &v19[18 * a4] + 18 * v21);
      }
      catch ( ... )
      {
        v32 = v36;
        v33 = &v36[18 * v37];
        if ( v36 != v33 )
        {
          do
          {
            Windows::Data::Input::RadialControllerTool::~RadialControllerTool(v32);
            v32 += 18;
          }
          while ( v32 != v33 );
        }
        std::vector<Windows::Data::Input::RadialControllerTool>::_Destroy(v34, &v36[18 * v37], &v36[18 * v37] + 18 * a4);
        operator delete(v36);
        throw;
      }
      v22 = *(void ***)(a1 + 8);
      v23 = *(void ***)a1;
      v24 = ((__int64)v22 - *(_QWORD *)a1) / 144 + a4;
      if ( *(_QWORD *)a1 )
      {
        while ( v23 != v22 )
        {
          Windows::Data::Input::RadialControllerTool::~RadialControllerTool(v23);
          v23 += 18;
        }
        operator delete(*(void **)a1);
      }
      *(_QWORD *)(a1 + 16) = &v19[18 * v13];
      *(_QWORD *)(a1 + 8) = &v19[18 * v24];
      *(_QWORD *)a1 = v19;
      v7 = a2;
    }
  }
  *v7 = *(_QWORD *)a1 + 144 * v10;
  return v7;
}
