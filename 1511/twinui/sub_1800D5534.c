/*
 * XREFs of sub_1800D5534 @ 0x1800D5534
 * Callers:
 *     sub_180130260 @ 0x180130260 (sub_180130260.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_1800D5664 @ 0x1800D5664 (sub_1800D5664.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FCF00 @ 0x1800FCF00 (sub_1800FCF00.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 */

__int64 __fastcall sub_1800D5534(char *lpParam, IUnknown *punk)
{
  HRESULT Service; // eax
  unsigned __int32 v5; // ebx
  __int64 v7; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]
  RTL_SRWLOCK *v9; // [rsp+30h] [rbp+8h] BYREF

  sub_1800D466C((RTL_SRWLOCK *)lpParam + 12, &v9);
  sub_1800CA7D0((__int64 *)lpParam + 16);
  Service = IUnknown_QueryService(punk, &stru_1805F4C58, &stru_1805F4C58, (void **)lpParam + 16);
  v5 = Service;
  if ( Service < 0 )
  {
    v7 = 173LL;
LABEL_13:
    sub_1800E45D0(retaddr, v7, "shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp", (unsigned int)Service);
    goto LABEL_7;
  }
  sub_1800FCF00(lpParam + 136);
  Service = IUnknown_QueryService(punk, &stru_1805F6B28, &stru_1805F6B28, (void **)lpParam + 17);
  v5 = Service;
  if ( Service < 0 )
  {
    v7 = 174LL;
    goto LABEL_13;
  }
  sub_1800CA7D0((__int64 *)lpParam + 20);
  Service = IUnknown_QueryService(punk, &stru_1805F4CC8, &stru_1805F4CC8, (void **)lpParam + 20);
  v5 = Service;
  if ( Service < 0 )
  {
    v7 = 175LL;
    goto LABEL_13;
  }
  sub_1800CE624((__int64 *)lpParam + 22);
  Service = IUnknown_QueryService(punk, &stru_1805F5278, &stru_18060B140, (void **)lpParam + 22);
  v5 = Service;
  if ( Service < 0 )
  {
    v7 = 176LL;
    goto LABEL_13;
  }
  Service = sub_1800D5664(lpParam);
  v5 = Service;
  if ( Service < 0 )
  {
    v7 = 177LL;
    goto LABEL_13;
  }
  PostMessageW(*((HWND *)lpParam + 11), 0x401u, 0LL, 0LL);
  v5 = 0;
LABEL_7:
  sub_180133920(&v9);
  return v5;
}
