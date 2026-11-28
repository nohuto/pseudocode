/*
 * XREFs of sub_1800E1D20 @ 0x1800E1D20
 * Callers:
 *     sub_18003DFF0 @ 0x18003DFF0 (sub_18003DFF0.c)
 *     sub_18003E200 @ 0x18003E200 (sub_18003E200.c)
 *     sub_1800E2208 @ 0x1800E2208 (sub_1800E2208.c)
 *     sub_1800E33B0 @ 0x1800E33B0 (sub_1800E33B0.c)
 *     sub_1800E3748 @ 0x1800E3748 (sub_1800E3748.c)
 *     sub_1800E3840 @ 0x1800E3840 (sub_1800E3840.c)
 *     sub_1804E2060 @ 0x1804E2060 (sub_1804E2060.c)
 *     sub_1804E2340 @ 0x1804E2340 (sub_1804E2340.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 *     sub_1800C00A0 @ 0x1800C00A0 (sub_1800C00A0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1804E2F14 @ 0x1804E2F14 (sub_1804E2F14.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800E1D20(__int64 a1, int (__fastcall ***a2)(_QWORD, void *, __int64 *), _QWORD *a3)
{
  _QWORD **v6; // rdi
  HWND v7; // rax
  unsigned int PropW; // eax
  _QWORD **v9; // rdi
  int v10; // r13d
  _QWORD **v11; // rdi
  _QWORD *v12; // rsi
  LPUNKNOWN v13; // rsi
  __int64 (__fastcall *v14)(volatile signed __int32 *); // rbx
  __int64 (__fastcall *v15)(__int64, _DWORD *, _QWORD *); // rbx
  int v16; // r14d
  _QWORD **v17; // rbx
  __int64 (__fastcall *v18)(volatile signed __int32 *); // rbx
  int v19; // eax
  _QWORD **v20; // rdi
  _QWORD **v22; // rbx
  __int64 (__fastcall *v23)(__int64, char); // rbx
  _QWORD *v24; // rsi
  __int64 (__fastcall *v25)(__int64, char); // rbx
  _QWORD *v26; // rsi
  int v27; // eax
  _QWORD **v28; // [rsp+20h] [rbp-30h] BYREF
  LPUNKNOWN ppunkMarshal; // [rsp+28h] [rbp-28h] BYREF
  _QWORD **v30; // [rsp+30h] [rbp-20h] BYREF
  _QWORD v31[3]; // [rsp+38h] [rbp-18h] BYREF
  void *retaddr; // [rsp+88h] [rbp+38h]
  _QWORD **v33; // [rsp+A8h] [rbp+58h] BYREF

  v31[1] = -2LL;
  if ( a3 )
    *a3 = 0LL;
  v33 = 0LL;
  if ( ((int (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *), _QWORD ***))(*a2)[30])(a2, &v33) >= 0 )
    goto LABEL_36;
  v6 = v33;
  if ( v33 )
  {
    v33 = 0LL;
    ((void (__fastcall *)(_QWORD **))(*v6)[2])(v6);
  }
  v33 = 0LL;
  v7 = (HWND)sub_1800C00A0(a2);
  if ( !v7 || (PropW = (unsigned int)GetPropW(v7, L"ShellPositionerManager:PriorityList")) == 0 )
  {
LABEL_8:
    v9 = v33;
    if ( v33 )
    {
      v33 = 0LL;
      ((void (__fastcall *)(_QWORD **))(*v9)[2])(v9);
    }
    v10 = *(_DWORD *)(a1 + 112);
    v33 = 0LL;
    v28 = 0LL;
    v30 = 0LL;
    v11 = (_QWORD **)operator new(0x40uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    v31[0] = v11;
    if ( !v11 )
    {
      Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)v31);
      sub_180008184((__int64 *)&v30);
      v16 = -2147024882;
      sub_1800E45D0(retaddr, 203LL, "shell\\twinui\\shellpositioners\\lib\\positionerpriority.cpp", 2147942414LL);
      sub_180008184((__int64 *)&v28);
      goto LABEL_72;
    }
    *v11 = &off_1805F0818;
    v11[2] = 0LL;
    ppunkMarshal = 0LL;
    if ( CoCreateFreeThreadedMarshaler(0LL, &ppunkMarshal) >= 0 )
    {
      v12 = v11[2];
      if ( v12 )
      {
        v11[2] = 0LL;
        (*(void (__fastcall **)(_QWORD *))(*v12 + 16LL))(v12);
      }
      ((void (__fastcall *)(LPUNKNOWN, _DWORD *, _QWORD **))ppunkMarshal->QueryInterface)(
        ppunkMarshal,
        &dword_1805F6828,
        v11 + 2);
    }
    v13 = ppunkMarshal;
    if ( ppunkMarshal )
    {
      ppunkMarshal = 0LL;
      ((void (__fastcall *)(LPUNKNOWN))v13->Release)(v13);
    }
    *((_DWORD *)v11 + 11) = 1;
    *v11 = off_1805F5FF8;
    v11[3] = off_1805F5FB0;
    v11[4] = off_1805F5F90;
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 8LL))(qword_18075FC18);
    *v11 = off_1805F5F40;
    v11[3] = off_1805F5EF8;
    v11[4] = off_1805F5ED8;
    v11[6] = 0LL;
    v30 = v11;
    v31[0] = 0LL;
    *((_WORD *)v11 + 28) = 0;
    *((_BYTE *)v11 + 58) = 0;
    *((_BYTE *)v11 + (v10 == 1) + 56) = 1;
    ((void (__fastcall *)(_QWORD **))(*v11)[1])(v11);
    v28 = v11;
    v30 = 0LL;
    v14 = (__int64 (__fastcall *)(volatile signed __int32 *))(*v11)[2];
    if ( v14 == sub_1800E1850 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v11 + 11, 0xFFFFFFFF) == 1 )
      {
        v23 = (__int64 (__fastcall *)(__int64, char))(*v11)[9];
        if ( v23 == sub_1800E11B0 )
        {
          *((_DWORD *)v11 + 11) = -1073741823;
          v24 = v11[2];
          if ( v24 )
          {
            v11[2] = 0LL;
            (*(void (__fastcall **)(_QWORD *, __int64 (__fastcall *)(__int64, char)))(*v24 + 16LL))(v24, sub_1800E11B0);
          }
          operator delete(v11);
        }
        else
        {
          v23((__int64)v11, 1);
        }
        if ( qword_18075FC18 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
      }
      v11 = v28;
    }
    else
    {
      ((void (__fastcall *)(_QWORD **, __int64 (__fastcall *)(__int64, char)))v14)(v11, sub_1800E11B0);
    }
    v15 = (__int64 (__fastcall *)(__int64, _DWORD *, _QWORD *))**v11;
    if ( v15 == sub_1800E1910 )
    {
      v33 = 0LL;
      if ( sub_180095C50(dword_1805F5E58, &iid) )
      {
        v33 = v11;
        ((void (__fastcall *)(_QWORD **))(*v11)[1])(v11);
        v16 = 0;
      }
      else
      {
        v16 = sub_180096AA0((__int64)v11, dword_1805F5E58, &v33);
        if ( v16 >= 0 )
        {
          v17 = v33;
        }
        else
        {
          v17 = v11 + 3;
          if ( sub_180095C50(dword_1805F5E58, dword_1805F5E58) )
          {
            v33 = v11 + 3;
            v16 = 0;
          }
          else
          {
            if ( sub_180095C50(dword_1805F5E58, dword_180614E78) )
            {
              v17 = v11 + 4;
              v33 = v11 + 4;
              v16 = 0;
            }
            else
            {
              v16 = -2147467262;
              v17 = v33;
            }
            if ( v16 < 0 )
            {
LABEL_70:
              sub_1800E45D0(
                retaddr,
                204LL,
                "shell\\twinui\\shellpositioners\\lib\\positionerpriority.cpp",
                (unsigned int)v16);
LABEL_32:
              v28 = 0LL;
              v18 = (__int64 (__fastcall *)(volatile signed __int32 *))(*v11)[2];
              if ( v18 == sub_1800E1850 )
              {
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)v11 + 11, 0xFFFFFFFF) != 1 )
                  goto LABEL_34;
                v25 = (__int64 (__fastcall *)(__int64, char))(*v11)[9];
                if ( v25 == sub_1800E11B0 )
                {
                  *((_DWORD *)v11 + 11) = -1073741823;
                  v26 = v11[2];
                  if ( v26 )
                  {
                    v11[2] = 0LL;
                    (*(void (__fastcall **)(_QWORD *))(*v26 + 16LL))(v26);
                  }
                  operator delete(v11);
                }
                else
                {
                  v25((__int64)v11, 1);
                }
                v11 = (_QWORD **)qword_18075FC18;
                if ( !qword_18075FC18 )
                {
LABEL_34:
                  if ( v16 >= 0 )
                    goto LABEL_35;
LABEL_72:
                  sub_1800E45D0(
                    retaddr,
                    791LL,
                    "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
                    (unsigned int)v16);
                  goto LABEL_38;
                }
                v18 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)qword_18075FC18 + 16LL);
              }
              v18((volatile signed __int32 *)v11);
              goto LABEL_34;
            }
          }
        }
        ((void (__fastcall *)(_QWORD **))(*v17)[1])(v17);
      }
    }
    else
    {
      v16 = v15((__int64)v11, dword_1805F5E58, &v33);
    }
    if ( v16 >= 0 )
      goto LABEL_32;
    goto LABEL_70;
  }
  v27 = sub_1804E2F14(PropW, 0LL, &v33);
  if ( v27 < 0 )
  {
    sub_1800E45D0(retaddr, 872LL, "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp", (unsigned int)v27);
    goto LABEL_8;
  }
LABEL_35:
  v19 = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *), _QWORD **))(*a2)[31])(a2, v33);
  v16 = v19;
  if ( v19 < 0 )
  {
    sub_1800E45D0(retaddr, 794LL, "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp", (unsigned int)v19);
    goto LABEL_38;
  }
LABEL_36:
  if ( a3 )
  {
    v22 = v33;
    if ( v33 )
    {
      ((void (__fastcall *)(_QWORD **))(*v33)[1])(v33);
      v22 = v33;
    }
    *a3 = v22;
  }
  v16 = 0;
LABEL_38:
  v20 = v33;
  if ( v33 )
  {
    v33 = 0LL;
    ((void (__fastcall *)(_QWORD **))(*v20)[2])(v20);
  }
  return (unsigned int)v16;
}
