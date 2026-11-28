/*
 * XREFs of sub_1800F10A0 @ 0x1800F10A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CF1C4 @ 0x1800CF1C4 (sub_1800CF1C4.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800ED548 @ 0x1800ED548 (sub_1800ED548.c)
 *     sub_1800ED644 @ 0x1800ED644 (sub_1800ED644.c)
 *     sub_1800ED860 @ 0x1800ED860 (sub_1800ED860.c)
 *     sub_1800FCF00 @ 0x1800FCF00 (sub_1800FCF00.c)
 *     sub_180136840 @ 0x180136840 (sub_180136840.c)
 *     sub_180143BDC @ 0x180143BDC (sub_180143BDC.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800F10A0(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // r13
  __int64 v7; // r13
  __int64 v8; // r12
  __int64 v9; // rcx
  int v10; // eax
  int v11; // eax
  int v12; // eax
  NTSTATUS v13; // eax
  int v15; // edx
  void *retaddr; // [rsp+88h] [rbp+38h]
  __int64 v17; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v18; // [rsp+A8h] [rbp+58h] BYREF

  if ( (unsigned __int8)sub_180143BDC() )
    return 0LL;
  v18 = 0LL;
  v17 = 0LL;
  sub_180008184(&v18);
  v4 = (*(__int64 (__fastcall **)(__int64, void *, void *, __int64 *))(*(_QWORD *)a2 + 24LL))(
         a2,
         &unk_1805F1D78,
         &unk_1805F1D88,
         &v18);
  v5 = v4;
  if ( v4 < 0 )
  {
    v15 = 225;
  }
  else
  {
    if ( a1 == 32 )
      v6 = 0LL;
    else
      v6 = a1 + 48;
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v18 + 24LL))(v18, v6, a1 + 128);
    v5 = v4;
    if ( v4 < 0 )
    {
      v15 = 226;
    }
    else
    {
      sub_1800FCF00(a1 + 168);
      v4 = (*(__int64 (__fastcall **)(__int64, const IID *, const IID *, __int64))(*(_QWORD *)a2 + 24LL))(
             a2,
             &stru_1805F6B28,
             &stru_1805F6B28,
             a1 + 168);
      v5 = v4;
      if ( v4 < 0 )
      {
        v15 = 229;
      }
      else
      {
        if ( a1 == 32 )
          v7 = 0LL;
        else
          v7 = a1 + 56;
        v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 168) + 88LL))(
               *(_QWORD *)(a1 + 168),
               v7,
               a1 + 132);
        v5 = v4;
        if ( v4 < 0 )
        {
          v15 = 230;
        }
        else
        {
          sub_180136840(a1 + 152);
          v4 = sub_1800CF1C4((_QWORD *)(a1 + 152));
          v5 = v4;
          if ( v4 < 0 )
          {
            v15 = 233;
          }
          else
          {
            sub_1800CA7D0(&v17);
            v4 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
                   a2,
                   &stru_1806012C8,
                   &stru_1806012B8,
                   &v17);
            v5 = v4;
            if ( v4 < 0 )
            {
              v15 = 236;
            }
            else
            {
              v8 = a1 + 72;
              if ( a1 == 32 )
                v8 = 0LL;
              v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v17 + 32LL))(v17, v8, a1 + 140);
              v5 = v4;
              if ( v4 >= 0 )
              {
                v10 = sub_1800ED548(v9, (bool *)(a1 + 316));
                if ( v10 < 0 )
                  sub_180145174(
                    retaddr,
                    240LL,
                    "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
                    (unsigned int)v10);
                v11 = sub_1800ED644(a1 - 32);
                if ( v11 < 0 )
                  sub_180145174(
                    retaddr,
                    241LL,
                    "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
                    (unsigned int)v11);
                v12 = sub_1800ED860(a1 - 32);
                if ( v12 < 0 )
                  sub_180145174(
                    retaddr,
                    243LL,
                    "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
                    (unsigned int)v12);
                v13 = RtlSubscribeWnfStateChangeNotification(
                        (PVOID *)(a1 + 376),
                        (WNF_STATE_NAME)0xD83063EA3BC1875LL,
                        0,
                        sub_18013A5A0,
                        (PVOID)(a1 - 32),
                        0LL,
                        0,
                        0);
                if ( v13 < 0 )
                  sub_180145174(
                    retaddr,
                    256LL,
                    "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
                    (unsigned int)v13);
                sub_1800CA7D0(&v17);
                sub_180008184(&v18);
                return 0LL;
              }
              v15 = 237;
            }
          }
        }
      }
    }
  }
  sub_1800E45D0((int)retaddr, v15, (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp", v4);
  sub_1800CA7D0(&v17);
  sub_180008184(&v18);
  return v5;
}
