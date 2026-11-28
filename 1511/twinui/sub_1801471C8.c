/*
 * XREFs of sub_1801471C8 @ 0x1801471C8
 * Callers:
 *     pfnwk @ 0x180146770 (pfnwk.c)
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1801470E8 @ 0x1801470E8 (sub_1801470E8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     j_??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B814 (j_--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802B9538 @ 0x1802B9538 (sub_1802B9538.c)
 */

__int64 __fastcall sub_1801471C8(RTL_SRWLOCK *a1)
{
  RTL_SRWLOCK *v1; // rbx
  __int128 *Ptr; // rax
  char *v4; // r8
  char *v5; // r8
  HRESULT v6; // r14d
  int v7; // ebx
  int v8; // ecx
  unsigned __int64 v10; // r15
  _QWORD *v11; // r12
  unsigned __int64 v12; // rax
  unsigned __int64 i; // r13
  unsigned __int64 j; // rdi
  __int64 v15; // rcx
  __int128 v16; // [rsp+40h] [rbp-29h]
  __int128 v17; // [rsp+50h] [rbp-19h]
  tagMSG Msg; // [rsp+60h] [rbp-9h] BYREF
  LONG pcRef; // [rsp+D0h] [rbp+67h] BYREF
  IUnknown *ppunk; // [rsp+D8h] [rbp+6Fh] BYREF

  v1 = a1 + 33;
  AcquireSRWLockExclusive(a1 + 33);
  Ptr = (__int128 *)a1[34].Ptr;
  v4 = (char *)a1[35].Ptr;
  v16 = *Ptr;
  v17 = Ptr[1];
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( v5 )
      memmove(Ptr, Ptr + 2, 32LL * (_QWORD)v5);
    --a1[35].Ptr;
    v6 = 0;
  }
  else
  {
    v6 = -2147316575;
  }
  ReleaseSRWLockExclusive(v1);
  if ( v6 >= 0 )
  {
    pcRef = 0;
    ppunk = 0LL;
    sub_1800B27BC((volatile signed __int32 **)&ppunk);
    v6 = SHCreateThreadRef(&pcRef, &ppunk);
    if ( v6 >= 0 )
    {
      if ( HIDWORD(v16) == 1 )
      {
        v7 = DWORD2(v16);
        sub_1801470E8((__int64)a1, v16, SDWORD2(v16), (__int64)ppunk);
      }
      else
      {
        AcquireSRWLockExclusive(a1 + 28);
        v10 = (unsigned __int64)a1[30].Ptr;
        v11 = 0LL;
        if ( v10 )
        {
          v12 = 8 * v10;
          if ( !is_mul_ok(v10, 8uLL) )
            v12 = -1LL;
          v11 = operator new(v12, (const struct std::nothrow_t *)&unk_1805F6980);
          if ( v11 )
          {
            v6 = 0;
            for ( i = 0LL; i < v10; ++i )
              v11[i] = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)a1[29].Ptr + i) + 24LL))(*((_QWORD *)a1[29].Ptr
                                                                                                  + i));
          }
          else
          {
            v6 = -2147467259;
          }
        }
        ReleaseSRWLockExclusive(a1 + 28);
        v7 = DWORD2(v16);
        if ( v6 >= 0 )
        {
          for ( j = 0LL; j < v10; ++j )
            sub_1801470E8((__int64)a1, v11[j], SDWORD2(v16), (__int64)ppunk);
        }
        operator delete(v11);
      }
      sub_1800B27BC((volatile signed __int32 **)&ppunk);
      while ( pcRef > 0 )
        GetMessageW(&Msg, HWND_MESSAGE|0x2LL, 0, 0);
      if ( v7 == 1 )
      {
        if ( HIDWORD(v16) == 1 )
        {
          if ( (qword_18075F640 & 8) != 0 )
            sub_1802B9538(v8, (unsigned int)&unk_180659550, v16, v17, SBYTE4(v17), SBYTE8(v17), SBYTE12(v17));
          v15 = 15LL;
        }
        else
        {
          if ( (qword_18075F640 & 8) != 0 )
            sub_1800E4BC4(RegHandle, &stru_180659A60);
          v15 = 17LL;
        }
        dwmapi_140(v15);
      }
    }
    sub_1800B27BC((volatile signed __int32 **)&ppunk);
  }
  return (unsigned int)v6;
}
