/*
 * XREFs of sub_1803A06A0 @ 0x1803A06A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     sub_1800580E8 @ 0x1800580E8 (sub_1800580E8.c)
 *     sub_180058198 @ 0x180058198 (sub_180058198.c)
 *     sub_1800CB9E0 @ 0x1800CB9E0 (sub_1800CB9E0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180309F88 @ 0x180309F88 (sub_180309F88.c)
 *     sub_1803A055C @ 0x1803A055C (sub_1803A055C.c)
 *     sub_1803A0A90 @ 0x1803A0A90 (sub_1803A0A90.c)
 *     sub_1803A0B18 @ 0x1803A0B18 (sub_1803A0B18.c)
 *     sub_1803A0B5C @ 0x1803A0B5C (sub_1803A0B5C.c)
 *     sub_1803BD300 @ 0x1803BD300 (sub_1803BD300.c)
 *     sub_1803BD720 @ 0x1803BD720 (sub_1803BD720.c)
 *     sub_1803BD918 @ 0x1803BD918 (sub_1803BD918.c)
 *     sub_1803BDA40 @ 0x1803BDA40 (sub_1803BDA40.c)
 *     sub_1803BEA24 @ 0x1803BEA24 (sub_1803BEA24.c)
 *     GsDriverEntry_0 @ 0x1804719EC (GsDriverEntry_0.c)
 *     sub_1805479B4 @ 0x1805479B4 (sub_1805479B4.c)
 *     sub_180548304 @ 0x180548304 (sub_180548304.c)
 *     sub_180548CCC @ 0x180548CCC (sub_180548CCC.c)
 */

__int64 __fastcall sub_1803A06A0(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v7; // edi
  DirectUI::DUIXmlParser *v8; // rax
  __int64 v9; // rcx
  int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // r8
  unsigned int v13; // eax
  bool v14; // zf
  DirectUI::Element *v15; // rdx
  const wchar_t *v16; // rdx
  int v17; // eax
  unsigned __int16 v18; // ax
  DirectUI::Element *Descendent; // rax
  int v20; // r8d
  __int64 v21; // r14
  void (__fastcall ***v22)(_QWORD); // rax
  __int64 v23; // rdi
  __int64 v24; // rdi
  int v25; // eax
  char v26; // bl
  float v28; // [rsp+30h] [rbp-20h] BYREF
  int v29; // [rsp+34h] [rbp-1Ch] BYREF
  unsigned int v30; // [rsp+38h] [rbp-18h] BYREF
  DirectUI::Element *v31; // [rsp+40h] [rbp-10h] BYREF
  __int64 v32; // [rsp+48h] [rbp-8h] BYREF
  DirectUI::Element *v33; // [rsp+90h] [rbp+40h] BYREF
  int v34; // [rsp+A8h] [rbp+58h] BYREF

  *a4 = 0LL;
  if ( *(_DWORD *)(a1 + 24) == -2147024875 )
    *(_DWORD *)(a1 + 24) = sub_180058198(&stru_18075D7F0, *(_DWORD *)(a1 + 28));
  v7 = *(_DWORD *)(a1 + 24);
  if ( v7 >= 0 )
  {
    v8 = (DirectUI::DUIXmlParser *)sub_1800580E8();
    if ( !DirectUI::DUIXmlParser::GetOverrideScaleFactor(v8, &v28)
      || (v10 = (int)(float)((float)(v28 * 100.0) + 0.5), v10 != (unsigned int)sub_18004C034(v9, 0)) )
    {
      v13 = sub_18004C034(v9, 0);
      v7 = sub_180548CCC(&stru_18075D7F0, v13, &v33);
    }
    if ( v7 >= 0 )
    {
      if ( !*(_QWORD *)(a1 + 56) )
        v7 = sub_1800CB9E0((__int64)&xmmword_1805EE448, v11, v12, (_QWORD *)(a1 + 56));
      if ( v7 >= 0 )
      {
        if ( *(_QWORD *)(a1 + 80) )
        {
LABEL_21:
          v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 48LL))(a2, &v34);
          if ( v7 >= 0 )
          {
            v7 = sub_1803A0B5C(a1, v34, v20, (unsigned int)&v32, (__int64)&v33, (__int64)&v29);
            if ( v7 >= 0 )
            {
              v7 = sub_180548304((unsigned int)&stru_18075D7F0, v32, 0, 0, (__int64)&v30, (__int64)&v31);
              if ( v7 >= 0 )
              {
                v7 = sub_1803A055C((__int64)v31, &v32);
                if ( v7 >= 0 )
                {
                  v21 = v32;
                  sub_1803BDA40(v32, *(unsigned int *)(a1 + 40));
                  v22 = (void (__fastcall ***)(_QWORD))sub_180309F88((__int64)v31);
                  (**v22)(v22);
                  v7 = sub_1803A0B18(a1);
                  if ( v7 >= 0 )
                  {
                    *(_DWORD *)(v21 + 896) = v29;
                    v23 = *(_QWORD *)(a1 + 64);
                    if ( *(_QWORD *)(v21 + 760) != v23 )
                    {
                      if ( v23 )
                        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v23 + 8LL))(*(_QWORD *)(a1 + 64));
                      v32 = *(_QWORD *)(v21 + 760);
                      *(_QWORD *)(v21 + 760) = v23;
                      sub_180008184(&v32);
                    }
                    *(_QWORD *)(v21 + 848) = a1 + 88;
                    v24 = *(_QWORD *)(a1 + 48);
                    if ( *(_QWORD *)(v21 + 776) != v24 )
                    {
                      if ( v24 )
                        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v24 + 8LL))(*(_QWORD *)(a1 + 48));
                      v32 = *(_QWORD *)(v21 + 776);
                      *(_QWORD *)(v21 + 776) = v24;
                      sub_180008184(&v32);
                    }
                    v7 = sub_1803BD918(v21, *(_QWORD *)(*(_QWORD *)(a1 + 56) + 16LL));
                    if ( v7 >= 0 )
                    {
                      v25 = sub_1805479B4(*(unsigned int *)(a1 + 40));
                      if ( v34 )
                      {
                        v26 = (char)v33;
                      }
                      else
                      {
                        v26 = (char)v33;
                        if ( (*(_BYTE *)(a1 + 44) & 4) != 0 )
                          v26 = 0;
                      }
                      if ( (*(_BYTE *)(a1 + 44) & 0x20) != 0 )
                        v25 |= 0x20u;
                      *(_DWORD *)(v21 + 872) = v25;
                      sub_1803BEA24(v21);
                      sub_1803BD300(v21, *(unsigned int *)(a1 + 92));
                      if ( v26 )
                        sub_1803BD720(v21 + 392, a1 + 72);
                      v7 = sub_1803A0A90(a1, a2, 0, (_DWORD)v31, (__int64)&v33);
                    }
                  }
                }
                DirectUI::Element::EndDefer(v31, v30);
                if ( v7 < 0 )
                  DirectUI::Element::Destroy(v31, 0);
                else
                  *a4 = v31;
              }
            }
          }
          return (unsigned int)v7;
        }
        v14 = *(_DWORD *)(a1 + 40) == 1;
        v15 = 0LL;
        v33 = 0LL;
        if ( v14 )
        {
          v16 = L"RevealedCheckmarkPhoto";
        }
        else
        {
          if ( *(_DWORD *)(a1 + 40) != 2 )
          {
LABEL_17:
            if ( v7 < 0 )
              return (unsigned int)v7;
            if ( v15 )
            {
              GsDriverEntry_0(a1 + 72, v15);
              v18 = StrToID(L"RevealedCheckmarkGlyph");
              Descendent = DirectUI::Element::FindDescendent(v33, v18);
              if ( Descendent )
                DirectUI::Element::SetContentString(Descendent, word_1806B5BA8);
            }
            goto LABEL_21;
          }
          v16 = L"RevealedCheckmarkGeneral";
        }
        v17 = sub_180548304((unsigned int)&stru_18075D7F0, (_DWORD)v16, 0, 0, 0LL, (__int64)&v33);
        v15 = v33;
        v7 = v17;
        goto LABEL_17;
      }
    }
  }
  return (unsigned int)v7;
}
