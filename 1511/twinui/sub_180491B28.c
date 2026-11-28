/*
 * XREFs of sub_180491B28 @ 0x180491B28
 * Callers:
 *     sub_180492228 @ 0x180492228 (sub_180492228.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800C9380 @ 0x1800C9380 (sub_1800C9380.c)
 *     sub_1800C940C @ 0x1800C940C (sub_1800C940C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180491E0C @ 0x180491E0C (sub_180491E0C.c)
 */

__int64 __fastcall sub_180491B28(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // edx
  LPVOID v7; // rax
  LPVOID v8; // rax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF
  __int64 v12; // [rsp+40h] [rbp+18h] BYREF

  v11 = a1;
  v12 = 0LL;
  sub_180008184(&v12);
  v4 = sub_180491E0C(v3, a2, &v12);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 1639;
LABEL_8:
    sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp", v4);
    goto LABEL_12;
  }
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v12 + 64LL))(v12, a2, &v11);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 1642;
    goto LABEL_8;
  }
  if ( !(_DWORD)v11 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v12 + 48LL))(v12, a2, 1LL);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 1645;
      goto LABEL_8;
    }
  }
  v7 = sub_1800C9380();
  if ( sub_1800C8618((__int64)v7) )
  {
    v8 = sub_1800C9380();
    sub_1800C940C(v8, L"CProjectionManager::_EnterFullScreen returned S_OK");
  }
  v5 = 0;
LABEL_12:
  sub_180008184(&v12);
  return v5;
}
