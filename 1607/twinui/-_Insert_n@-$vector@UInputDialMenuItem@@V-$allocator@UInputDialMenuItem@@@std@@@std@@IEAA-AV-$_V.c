/*
 * XREFs of ?_Insert_n@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@_KAEBUInputDialMenuItem@@@Z @ 0x1803CF668
 * Callers:
 *     ?AddTool@MenuSection@@QEAAJAEBUInputDialMenuItem@@I@Z @ 0x1803C4AC4 (-AddTool@MenuSection@@QEAAJAEBUInputDialMenuItem@@I@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1801AB774 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1801AB928 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1801AB978 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ??$_Uninit_move@PEAUInputDialMenuItem@@PEAU1@V?$allocator@UInputDialMenuItem@@@std@@U1@@std@@YAPEAUInputDialMenuItem@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UInputDialMenuItem@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1803A2E0C (--$_Uninit_move@PEAUInputDialMenuItem@@PEAU1@V-$allocator@UInputDialMenuItem@@@std@@U1@@std@@YAP.c)
 *     ??0InputDialMenuItem@@QEAA@AEBU0@@Z @ 0x1803A3170 (--0InputDialMenuItem@@QEAA@AEBU0@@Z.c)
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x1803A328C (--1InputDialMenuItem@@QEAA@XZ.c)
 *     ??4InputDialMenuItem@@QEAAAEAU0@AEBU0@@Z @ 0x1803A3780 (--4InputDialMenuItem@@QEAAAEAU0@AEBU0@@Z.c)
 *     ?_Destroy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXPEAUInputDialMenuItem@@0@Z @ 0x1803A7394 (-_Destroy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXPEAUInp.c)
 *     ?_Grow_to@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEBA_K_K@Z @ 0x1803A7690 (-_Grow_to@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEBA_K_K@Z.c)
 *     ?_Ufill@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAPEAUInputDialMenuItem@@PEAU3@_KPEBU3@@Z @ 0x1803D0FFC (-_Ufill@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAPEAUInputD.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::vector<InputDialMenuItem>::_Insert_n(
        __int64 *a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        struct InputDialMenuItem *a5)
{
  unsigned __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdx
  unsigned __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r10
  unsigned __int64 v14; // r11
  unsigned __int64 v15; // r15
  InputDialMenuItem *v16; // rdi
  __int64 v17; // rsi
  __int64 v18; // rcx
  __int64 v19; // rcx
  unsigned __int64 v20; // rdx
  unsigned __int64 v21; // rsi
  __int64 v22; // rcx
  __int64 v23; // rsi
  __int64 j; // rdi
  __int64 v25; // rsi
  __int64 i; // rdi
  __int64 v28; // rcx
  InputDialMenuItem *v30; // [rsp+40h] [rbp-D8h]
  unsigned __int64 v31; // [rsp+48h] [rbp-D0h]
  _BYTE v32[112]; // [rsp+60h] [rbp-B8h] BYREF

  v8 = (__int64)((unsigned __int128)((a3 - *a1) * (__int128)0x4EC4EC4EC4EC4EC5LL) >> 64) >> 5;
  v31 = (v8 >> 63) + v8;
  v9 = a1[1];
  if ( (a1[2] - v9) / 104 )
  {
    if ( (v9 - a3) / 104 )
    {
      InputDialMenuItem::InputDialMenuItem((InputDialMenuItem *)v32, a5);
      v25 = a1[1] - 104;
      a1[1] = (__int64)std::_Uninit_move<InputDialMenuItem *,InputDialMenuItem *,std::allocator<InputDialMenuItem>,InputDialMenuItem>(
                         v25,
                         a1[1],
                         (InputDialMenuItem *)a1[1]);
      for ( i = a3; a3 != v25; i = a3 )
      {
        v25 -= 104LL;
        InputDialMenuItem::operator=(v25 + 104, v25);
      }
      do
      {
        InputDialMenuItem::operator=(i, (__int64)v32);
        i += 104LL;
      }
      while ( i != a3 + 104 );
    }
    else
    {
      InputDialMenuItem::InputDialMenuItem((InputDialMenuItem *)v32, a5);
      std::_Uninit_move<InputDialMenuItem *,InputDialMenuItem *,std::allocator<InputDialMenuItem>,InputDialMenuItem>(
        a3,
        a1[1],
        (InputDialMenuItem *)(a3 + 104));
      try
      {
        std::vector<InputDialMenuItem>::_Ufill(a1[1] - a3, a1[1], 1 - (a1[1] - a3) / 104, v32);
      }
      catch ( ... )
      {
        std::vector<InputDialMenuItem>::_Destroy(
          v22,
          (InputDialMenuItem *)(a3 + 104),
          (InputDialMenuItem *)(a1[1] + 104));
        throw;
      }
      a1[1] += 104LL;
      v23 = a1[1] - 104;
      for ( j = a3; j != v23; j += 104LL )
        InputDialMenuItem::operator=(j, (__int64)v32);
    }
    InputDialMenuItem::~InputDialMenuItem((InputDialMenuItem *)v32);
  }
  else
  {
    v10 = (v9 - *a1) / 104;
    if ( 0x276276276276276LL == v10 )
      std::_Xlength_error("vector<T> too long");
    v11 = std::vector<InputDialMenuItem>::_Grow_to(a1, v10 + 1);
    v15 = v11;
    v16 = 0LL;
    v30 = 0LL;
    if ( v11 )
    {
      if ( v11 > v14 || (v16 = (InputDialMenuItem *)operator new(104 * v11), (v30 = v16) == 0LL) )
        std::_Xbad_alloc();
      v13 = a3;
    }
    v17 = (v13 - *a1) / 104;
    try
    {
      std::vector<InputDialMenuItem>::_Ufill(v12, (char *)v16 + 104 * v17, 1LL, a5);
      std::_Uninit_move<InputDialMenuItem *,InputDialMenuItem *,std::allocator<InputDialMenuItem>,InputDialMenuItem>(
        *a1,
        a3,
        v16);
      std::_Uninit_move<InputDialMenuItem *,InputDialMenuItem *,std::allocator<InputDialMenuItem>,InputDialMenuItem>(
        a3,
        a1[1],
        (InputDialMenuItem *)((char *)v16 + 104 * v17 + 104));
    }
    catch ( ... )
    {
      std::vector<InputDialMenuItem>::_Destroy(v18, v30, (InputDialMenuItem *)((char *)v30 + 104 * v17));
      std::vector<InputDialMenuItem>::_Destroy(
        v28,
        (InputDialMenuItem *)((char *)v30 + 104 * v17),
        (InputDialMenuItem *)((char *)v30 + 104 * v17 + 104));
      operator delete(v30);
      throw;
    }
    v19 = a1[1] - *a1;
    v20 = (__int64)((unsigned __int128)(v19 * (__int128)0x4EC4EC4EC4EC4EC5LL) >> 64) >> 5;
    v21 = v20 + (v20 >> 63) + 1;
    if ( *a1 )
    {
      std::vector<InputDialMenuItem>::_Destroy(v19, (InputDialMenuItem *)*a1, (InputDialMenuItem *)a1[1]);
      operator delete((void *)*a1);
    }
    a1[2] = (__int64)v16 + 104 * v15;
    a1[1] = (__int64)v16 + 104 * v21;
    *a1 = (__int64)v16;
  }
  *a2 = *a1 + 104 * v31;
  return a2;
}
