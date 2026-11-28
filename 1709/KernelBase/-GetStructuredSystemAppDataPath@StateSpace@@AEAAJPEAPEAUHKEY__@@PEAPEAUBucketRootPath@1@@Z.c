/*
 * XREFs of ?GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z @ 0x180050390
 * Callers:
 *     ?CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x180003DC0 (-CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z.c)
 *     ?OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x1800508B0 (-OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z.c)
 *     ?GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z @ 0x180050C8C (-GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z.c)
 * Callees:
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180050D80 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180050E50 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800839A8 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateSpace::GetStructuredSystemAppDataPath(
        StateSpace *this,
        HKEY *a2,
        struct StateSpace::BucketRootPath **a3)
{
  int v3; // r13d
  struct StateSpace::BucketRootPath *v4; // rsi
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // r13
  unsigned __int16 *Heap; // rax
  unsigned __int16 *v11; // rbx
  int v12; // eax
  unsigned int v13; // ebp
  unsigned __int64 v14; // r10
  int v15; // r11d
  unsigned __int64 v16; // rcx
  unsigned __int16 *v17; // rax
  unsigned __int64 v18; // rdx
  char *v19; // rcx
  unsigned __int64 v20; // r8
  __int64 v21; // rdx
  signed __int64 v22; // r9
  __int16 v23; // ax
  int v24; // eax
  __int64 result; // rax
  int v26; // edi
  unsigned __int64 v27; // r9
  __int64 v28; // rdx
  int v29; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned __int16 *P; // [rsp+50h] [rbp+8h]

  v4 = (StateSpace *)((char *)this + 56);
  if ( !*((_QWORD *)this + 7) )
  {
    v8 = *((unsigned int *)this + 13) + (unsigned __int64)*((unsigned int *)this + 8);
    v29 = v3;
    v9 = v8 + 98;
    Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v8 + 198);
    P = Heap;
    v11 = Heap;
    if ( !Heap )
    {
      v26 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x56C,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)0x8007000ELL,
        v29);
      goto LABEL_33;
    }
    v12 = RtlStringCchCopyW(Heap, (unsigned int)(*((_DWORD *)this + 13) + 1), *((const unsigned __int16 **)this + 2));
    if ( v12 < 0 )
    {
      v27 = (unsigned int)v12;
      v28 = 1391LL;
LABEL_32:
      v26 = wil::details::in1diag3::Return_NtStatus(
              retaddr,
              (void *)v28,
              (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
              (const char *)v27,
              v29);
LABEL_33:
      v13 = v26;
      if ( v11 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      return v13;
    }
    v13 = 0;
    v14 = v9 + 1;
    v15 = 0;
    if ( v9 > 0x7FFFFFFE )
      v15 = -1073741811;
    if ( v15 >= 0 )
    {
      v16 = v9 + 1;
      v17 = v11;
      v15 = 0;
      if ( v9 != -1LL )
      {
        while ( *v17 )
        {
          ++v17;
          if ( !--v16 )
            goto LABEL_28;
        }
        if ( v16 )
        {
          v18 = v14 - v16;
LABEL_13:
          if ( v15 < 0 )
            goto LABEL_31;
          v19 = (char *)&v11[v18];
          v15 = 0;
          v20 = v14 - v18;
          if ( v14 == v18 )
            goto LABEL_19;
          v21 = 2147483646LL;
          v22 = (char *)L"\\Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\SystemAppData\\"
              - v19;
          while ( v21 )
          {
            v23 = *(_WORD *)&v19[v22];
            if ( !v23 )
              break;
            *(_WORD *)v19 = v23;
            --v21;
            v19 += 2;
            if ( !--v20 )
              goto LABEL_19;
          }
          if ( !v20 )
          {
LABEL_19:
            v19 -= 2;
            v15 = -2147483643;
          }
          *(_WORD *)v19 = 0;
          if ( v15 < 0 )
          {
LABEL_31:
            v27 = (unsigned int)v15;
            v28 = 1394LL;
          }
          else
          {
            v24 = RtlStringCchCatW(v11, v9 + 1, *((const unsigned __int16 **)this + 3));
            if ( v24 >= 0 )
            {
              *(_QWORD *)v4 = v11;
              *((_DWORD *)this + 16) = v9;
              *a2 = HKEY_USERS;
              *a3 = v4;
              return v13;
            }
            v27 = (unsigned int)v24;
            v28 = 1397LL;
          }
          goto LABEL_32;
        }
      }
LABEL_28:
      v15 = -1073741811;
    }
    v18 = 0LL;
    goto LABEL_13;
  }
  *a2 = HKEY_USERS;
  result = 0LL;
  *a3 = v4;
  return result;
}
