/*
 * XREFs of sub_1800C1758 @ 0x1800C1758
 * Callers:
 *     sub_1800C1E30 @ 0x1800C1E30 (sub_1800C1E30.c)
 * Callees:
 *     sub_180005014 @ 0x180005014 (sub_180005014.c)
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180046C98 @ 0x180046C98 (sub_180046C98.c)
 *     sub_18008BD40 @ 0x18008BD40 (sub_18008BD40.c)
 *     sub_18008C148 @ 0x18008C148 (sub_18008C148.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1800C00A0 @ 0x1800C00A0 (sub_1800C00A0.c)
 *     sub_1800C3ABC @ 0x1800C3ABC (sub_1800C3ABC.c)
 *     sub_1800C707C @ 0x1800C707C (sub_1800C707C.c)
 *     sub_1800C70FC @ 0x1800C70FC (sub_1800C70FC.c)
 *     sub_1800C719C @ 0x1800C719C (sub_1800C719C.c)
 *     sub_1800C7244 @ 0x1800C7244 (sub_1800C7244.c)
 *     sub_1800C72E8 @ 0x1800C72E8 (sub_1800C72E8.c)
 *     sub_1800C7558 @ 0x1800C7558 (sub_1800C7558.c)
 *     sub_1800C7584 @ 0x1800C7584 (sub_1800C7584.c)
 *     sub_1800C769C @ 0x1800C769C (sub_1800C769C.c)
 *     sub_1800DA550 @ 0x1800DA550 (sub_1800DA550.c)
 *     sub_1800DA8DC @ 0x1800DA8DC (sub_1800DA8DC.c)
 *     sub_1800E3B78 @ 0x1800E3B78 (sub_1800E3B78.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18012B434 @ 0x18012B434 (sub_18012B434.c)
 *     sub_18012DDAC @ 0x18012DDAC (sub_18012DDAC.c)
 *     sub_1801351B0 @ 0x1801351B0 (sub_1801351B0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_18014A484 @ 0x18014A484 (sub_18014A484.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E0D64 @ 0x1801E0D64 (sub_1801E0D64.c)
 *     sub_1801E60AC @ 0x1801E60AC (sub_1801E60AC.c)
 */

__int64 __fastcall sub_1800C1758(_QWORD *a1, int a2)
{
  int i; // r15d
  __int64 v4; // rax
  __int64 v5; // rdi
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // eax
  int (__fastcall ***v11)(_QWORD, void *, __int64 *); // rsi
  __int64 (__fastcall ***v12)(_QWORD, void *, __int64 *); // rdi
  int (__fastcall **v13)(_QWORD, const IID *, __int64 *); // rax
  int v14; // r15d
  HWND v15; // rax
  bool v16; // bl
  HWND v17; // rax
  __int64 v18; // rax
  __int64 v19; // rbx
  const GUID *v20; // rax
  REGHANDLE v21; // rcx
  __int64 v22; // rdi
  DWORD v23; // esi
  unsigned __int64 v24; // rbx
  signed __int64 j; // rcx
  int v26; // eax
  char v27; // di
  int v28; // r9d
  char v29; // r12
  __int64 (__fastcall *v30)(__int64, __int64); // rdi
  int v31; // eax
  __int64 v32; // rdi
  __int64 v33; // rsi
  __int64 v34; // rsi
  volatile signed __int32 *v35; // rdi
  int v36; // eax
  int v38; // eax
  __int64 v39; // r8
  int v40; // eax
  __int64 v41; // r8
  _QWORD *v42; // rbx
  __int64 v43; // rdx
  int v44; // r15d
  _QWORD *v45; // rcx
  __int64 v46; // r9
  __int64 v47; // rdx
  _DWORD *v48; // rax
  signed __int64 v49; // rax
  __int64 v50; // rdx
  PEVENT_DATA_DESCRIPTOR UserData; // [rsp+28h] [rbp-D8h]
  __int64 v52; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v53; // [rsp+38h] [rbp-C8h] BYREF
  int (__fastcall ***v54)(_QWORD, void *, __int64 *); // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v55; // [rsp+48h] [rbp-B8h] BYREF
  int (__fastcall ***v56)(_QWORD, void *, __int64 *); // [rsp+50h] [rbp-B0h] BYREF
  volatile signed __int32 **v57; // [rsp+58h] [rbp-A8h]
  __int64 v58; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v59; // [rsp+68h] [rbp-98h] BYREF
  volatile signed __int32 *v60; // [rsp+70h] [rbp-90h] BYREF
  __int64 v61; // [rsp+78h] [rbp-88h] BYREF
  DWORD CurrentThreadId; // [rsp+80h] [rbp-80h] BYREF
  __int64 v63; // [rsp+88h] [rbp-78h] BYREF
  volatile signed __int32 *v64; // [rsp+90h] [rbp-70h] BYREF
  int v65; // [rsp+98h] [rbp-68h]
  int v66; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v67; // [rsp+A8h] [rbp-58h] BYREF
  volatile signed __int32 **v68; // [rsp+B0h] [rbp-50h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v70[3]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 (__fastcall **v71)(); // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v72[3]; // [rsp+E8h] [rbp-18h] BYREF
  DWORD v73; // [rsp+100h] [rbp+0h]
  __int64 v74; // [rsp+110h] [rbp+10h]
  _QWORD v75[40]; // [rsp+220h] [rbp+120h] BYREF
  unsigned __int16 *v76; // [rsp+360h] [rbp+260h] BYREF
  int v77; // [rsp+368h] [rbp+268h]
  int v78; // [rsp+36Ch] [rbp+26Ch]
  void *v79; // [rsp+370h] [rbp+270h]
  int v80; // [rsp+378h] [rbp+278h]
  int v81; // [rsp+37Ch] [rbp+27Ch]
  DWORD *p_CurrentThreadId; // [rsp+380h] [rbp+280h]
  __int64 v83; // [rsp+388h] [rbp+288h]
  void *retaddr; // [rsp+3C8h] [rbp+2C8h]

  i = a2;
  HIDWORD(v52) = a2;
  v4 = sub_1800C769C();
  sub_1800C7244(v75, *(_QWORD *)(v4 + 8), "EnumSnappedWindows");
  v75[0] = off_1805F1748;
  sub_1800C7584(v75);
  v5 = a1[3];
  v60 = 0LL;
  sub_18008C238(&v60);
  v6 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v5 + 32LL))(v5, &v60);
  v7 = v6;
  if ( v6 < 0 )
  {
    sub_1800E45D0(retaddr, 92LL, "shell\\twinui\\snapcomponent\\lib\\snappedwindowmodel.cpp", (unsigned int)v6);
    goto LABEL_54;
  }
  v59 = 0LL;
  sub_18012B434(&v59);
  v10 = sub_18008C148(v9, v8, (void **)&v59);
  v7 = v10;
  if ( v10 < 0 )
  {
    sub_1800E45D0(retaddr, 95LL, "shell\\twinui\\snapcomponent\\lib\\snappedwindowmodel.cpp", (unsigned int)v10);
    goto LABEL_53;
  }
  sub_1801351B0(&v64, v60);
  v55 = 0;
  v57 = &v64;
  v56 = 0LL;
  sub_1800C3ABC(&v55);
  v66 = v65;
  v68 = &v64;
  v67 = 0LL;
  sub_1800C3ABC(&v66);
  while ( 1 )
  {
    if ( v55 == v66 && v57 == v68 )
    {
      sub_180008184(&v67);
      sub_180008184((__int64 *)&v56);
      sub_18008C238(&v64);
      sub_1800C719C(v75);
      v7 = 0;
      goto LABEL_53;
    }
    v11 = v56;
    v54 = v56;
    if ( v56 )
      ((void (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *)))(*v56)[1])(v56);
    v12 = (__int64 (__fastcall ***)(_QWORD, void *, __int64 *))a1[4];
    if ( !v11 || !v12 )
      break;
    if ( v11 != (int (__fastcall ***)(_QWORD, void *, __int64 *))v12 )
    {
      v13 = (int (__fastcall **)(_QWORD, const IID *, __int64 *))*v11;
      v63 = 0LL;
      v61 = 0LL;
      if ( (*v13)(v11, &iid, &v63) >= 0 )
      {
        v14 = (**v12)(v12, (void *)&iid, &v61);
        if ( v14 >= 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v61 + 16LL))(v61);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v63 + 16LL))(v63);
        if ( v14 >= 0 && v63 == v61 )
          goto LABEL_42;
        i = HIDWORD(v52);
      }
      break;
    }
LABEL_42:
    if ( v11 )
      ((void (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *)))(*v11)[2])(v11);
LABEL_44:
    ++v55;
    v33 = (__int64)v56;
    if ( v56 )
    {
      v56 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
    }
    for ( i = HIDWORD(v52); v55 < *((_DWORD *)v57 + 2); ++v55 )
    {
      v34 = (__int64)v56;
      v35 = *v57;
      if ( v56 )
      {
        v56 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
      }
      v36 = (*(__int64 (__fastcall **)(volatile signed __int32 *, _QWORD, void *, int (__fastcall ****)(_QWORD, void *, __int64 *)))(*(_QWORD *)v35 + 32LL))(
              v35,
              v55,
              &unk_1805F0E38,
              &v56);
      if ( v36 >= 0 )
        break;
      sub_180145174(retaddr, 50LL, "Shell\\inc\\ObjectArrayAdapter.h", (unsigned int)v36);
    }
  }
  v15 = (HWND)sub_1800C00A0(v11);
  if ( !v15 || (GetWindowLongPtrW(v15, -16) & 0x10000) == 0 )
    goto LABEL_42;
  v16 = 0;
  v17 = (HWND)sub_1800C00A0(v11);
  if ( v17 )
    v16 = (GetWindowLongPtrW(v17, -20) & 8) != 0;
  if ( v16 )
    goto LABEL_42;
  v18 = sub_1800C769C();
  sub_1800C7244(&v71, *(_QWORD *)(v18 + 8), "ProcessView");
  v71 = off_1805F0D68;
  sub_1800C70FC(&v71);
  v19 = *(_QWORD *)(v74 + 40);
  if ( *(_DWORD *)v19 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v83 = 4LL;
    v20 = (const GUID *)sub_18014A484(&v71);
    *(_DWORD *)&EventDescriptor.Level = 261;
    v21 = *(_QWORD *)(v19 + 32);
    v76 = *(unsigned __int16 **)(v19 + 8);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_180651C79 - (unsigned int)&unk_180640368) | 0xB000000;
    EventDescriptor.Keyword = 0LL;
    v77 = *v76;
    v79 = &unk_180651C84;
    v78 = 2;
    v80 = 39;
    v81 = 1;
    EventWriteTransfer(v21, &EventDescriptor, (LPCGUID)(v74 + 8), v20, 3u, (PEVENT_DATA_DESCRIPTOR)&v76);
    v11 = v54;
  }
  if ( !v73 )
  {
    v22 = qword_18075F670;
    if ( qword_18075F670 )
    {
      v23 = GetCurrentThreadId();
      v24 = v23 % 0x14uLL;
      for ( j = *(_QWORD *)(v22 + 8 * v24); j; j = *(_QWORD *)(j + 16) )
      {
        if ( *(_DWORD *)(j + 8) == v23 )
          goto LABEL_30;
      }
      v48 = malloc(0x18uLL);
      j = (signed __int64)v48;
      if ( v48 )
      {
        *(_QWORD *)v48 = 0LL;
        v48[2] = v23;
        *((_QWORD *)v48 + 2) = 0LL;
        _m_prefetchw((const void *)(v22 + 8 * v24));
        do
        {
          v49 = *(_QWORD *)(v22 + 8 * v24);
          *(_QWORD *)(j + 16) = v49;
        }
        while ( v49 != _InterlockedCompareExchange64((volatile signed __int64 *)(v22 + 8 * v24), j, v49) );
LABEL_30:
        v11 = v54;
        goto LABEL_31;
      }
      v11 = v54;
    }
    j = 0LL;
LABEL_31:
    v72[0] = j;
    if ( j )
    {
      v72[2] = *(_QWORD *)j;
      *(_QWORD *)j = v72;
      v73 = GetCurrentThreadId();
    }
  }
  v53 = 0LL;
  v26 = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *), __int64 *))(*v11)[7])(v11, &v53);
  if ( v26 < 0 )
  {
    v50 = 112LL;
LABEL_76:
    sub_1801E60AC(retaddr, v50, "shell\\twinui\\snapcomponent\\lib\\snappedwindowmodel.cpp", (unsigned int)v26);
    sub_180008184(&v53);
    sub_1801E0D64(&v71);
    sub_180008184((__int64 *)&v54);
    goto LABEL_44;
  }
  v70[0] = 0LL;
  v70[1] = 0LL;
  v26 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v53 + 88LL))(v53, v70);
  if ( v26 < 0 )
  {
    v50 = 115LL;
    goto LABEL_76;
  }
  v27 = 0;
  v29 = sub_18012DDAC(v11);
  LOBYTE(v52) = 0;
  if ( v29 )
  {
    if ( i == 1 )
    {
      v38 = sub_180046C98(v11, v59, a1[4], (char *)&v52);
      if ( v38 < 0 )
      {
        sub_1801E60AC(retaddr, 122LL, "shell\\twinui\\snapcomponent\\lib\\snappedwindowmodel.cpp", (unsigned int)v38);
        goto LABEL_80;
      }
      v27 = v52;
    }
    else
    {
      v27 = 1;
      LOBYTE(v52) = 1;
    }
    if ( !v27 )
      goto LABEL_36;
    v58 = 0LL;
    sub_1800DA8DC(&v58);
    v40 = sub_1800DA550(v53, v11, v39, &v58);
    if ( v40 < 0 )
    {
      v46 = (unsigned int)v40;
      v47 = 132LL;
    }
    else
    {
      v42 = a1 + 5;
      v43 = a1[6];
      if ( v43 != a1[8] || (v44 = sub_180005014(a1 + 5, v43 + 1, v41), v44 >= 0) )
      {
        ++a1[6];
        v45 = (_QWORD *)(*v42 + 8LL * a1[6] - 8);
        if ( *v42 + 8LL * a1[6] != 8 )
        {
          *v45 = v58;
          sub_180007414(v45);
        }
        sub_1800DA8DC(&v58);
        goto LABEL_36;
      }
      v46 = (unsigned int)v44;
      v47 = 133LL;
    }
    sub_1801E60AC(retaddr, v47, "shell\\twinui\\snapcomponent\\lib\\snappedwindowmodel.cpp", v46);
    sub_1800DA8DC(&v58);
LABEL_80:
    sub_180008184(&v53);
    sub_1801E0D64(&v71);
    sub_180008184((__int64 *)&v54);
    goto LABEL_44;
  }
LABEL_36:
  LOBYTE(v28) = v29;
  LOBYTE(UserData) = v27;
  sub_1800E3B78((unsigned int)&v71, (_DWORD)v11, v53, v28, HIDWORD(v52), UserData, v52);
  v30 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v59 + 40LL);
  if ( v30 == sub_18008BD40 )
    v31 = sub_18008BD40(v59, (__int64)v11);
  else
    v31 = v30(v59, (__int64)v11);
  v7 = v31;
  if ( v31 >= 0 )
  {
    v32 = v53;
    if ( v53 )
    {
      v53 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
    }
    v71 = off_1805F0D68;
    sub_1800C707C(&v71);
    sub_1800C72E8(&v71);
    goto LABEL_42;
  }
  sub_1800E45D0(retaddr, 137LL, "shell\\twinui\\snapcomponent\\lib\\snappedwindowmodel.cpp", (unsigned int)v31);
  sub_180008184(&v53);
  sub_1801E0D64(&v71);
  sub_180008184((__int64 *)&v54);
  sub_180008184(&v67);
  sub_180008184((__int64 *)&v56);
  sub_18008C238(&v64);
LABEL_53:
  sub_18012B434(&v59);
LABEL_54:
  sub_18008C238(&v60);
  sub_1800C7558(v75);
  return v7;
}
