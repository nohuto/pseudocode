/*
 * XREFs of ??$_Rotate@PEAUInputDialMenuItem@@_JU1@@std@@YAXPEAUInputDialMenuItem@@00PEA_J0@Z @ 0x1803B9658
 * Callers:
 *     ??$rotate@PEAUInputDialMenuItem@@@std@@YAPEAUInputDialMenuItem@@PEAU1@00@Z @ 0x1803BC974 (--$rotate@PEAUInputDialMenuItem@@@std@@YAPEAUInputDialMenuItem@@PEAU1@00@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??0InputDialMenuItem@@QEAA@$$QEAU0@@Z @ 0x1803A30F0 (--0InputDialMenuItem@@QEAA@$$QEAU0@@Z.c)
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x1803A328C (--1InputDialMenuItem@@QEAA@XZ.c)
 *     ??4InputDialMenuItem@@QEAAAEAU0@$$QEAU0@@Z @ 0x1803C2A24 (--4InputDialMenuItem@@QEAAAEAU0@$$QEAU0@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Rotate<InputDialMenuItem *,__int64,InputDialMenuItem>(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rbp
  unsigned __int64 v6; // r8
  __int64 result; // rax
  __int64 v8; // r8
  __int64 v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r15
  __int64 v13; // rsi
  __int64 v14; // r12
  __int64 v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // [rsp+20h] [rbp-C8h]
  _BYTE v18[112]; // [rsp+30h] [rbp-B8h] BYREF

  v5 = (a2 - a1) / 104;
  v6 = (__int64)((unsigned __int128)((a3 - a1) * (__int128)0x4EC4EC4EC4EC4EC5LL) >> 64) >> 5;
  result = v6 >> 63;
  v8 = (v6 >> 63) + v6;
  v9 = v8;
  v17 = v8;
  v10 = v5;
  if ( v5 )
  {
    do
    {
      result = v9 / v10;
      v11 = v9 % v10;
      v9 = v10;
      v10 = v11;
    }
    while ( v11 );
    v17 = v9;
  }
  if ( v9 < v8 && v9 > 0 )
  {
    v12 = 104 * v5;
    v13 = a1 + 104 * v9;
    do
    {
      v14 = v13;
      v15 = v13 + v12;
      if ( v13 + v12 == a3 )
        v15 = a1;
      do
      {
        InputDialMenuItem::InputDialMenuItem((__int64)v18, v14);
        InputDialMenuItem::operator=(v14, v15);
        InputDialMenuItem::operator=(v15, v18);
        InputDialMenuItem::~InputDialMenuItem((InputDialMenuItem *)v18);
        v14 = v15;
        result = (unsigned __int64)((unsigned __int128)((a3 - v15) * (__int128)0x4EC4EC4EC4EC4EC5LL) >> 64) >> 63;
        v16 = (a3 - v15) / 104;
        if ( v5 >= v16 )
        {
          result = v5 - v16;
          v15 = a1 + 104 * (v5 - v16);
        }
        else
        {
          v15 += v12;
        }
      }
      while ( v15 != v13 );
      --v17;
      v13 -= 104LL;
    }
    while ( v17 > 0 );
  }
  return result;
}
