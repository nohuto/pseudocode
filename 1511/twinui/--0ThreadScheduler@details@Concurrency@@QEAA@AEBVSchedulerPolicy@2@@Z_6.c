/*
 * XREFs of ??0ThreadScheduler@details@Concurrency@@QEAA@AEBVSchedulerPolicy@2@@Z_6 @ 0x18044D688
 * Callers:
 *     sub_18044D3E0 @ 0x18044D3E0 (sub_18044D3E0.c)
 * Callees:
 *     sub_180058044 @ 0x180058044 (sub_180058044.c)
 *     sub_180058198 @ 0x180058198 (sub_180058198.c)
 *     sub_180155C70 @ 0x180155C70 (sub_180155C70.c)
 *     sub_18044D5AC @ 0x18044D5AC (sub_18044D5AC.c)
 */

// Hidden C++ exception states: #wind=8
Concurrency::details::ThreadScheduler *__fastcall Concurrency::details::ThreadScheduler::ThreadScheduler(
        Concurrency::details::ThreadScheduler *this,
        const struct Concurrency::SchedulerPolicy *a2)
{
  char v3; // al

  sub_18044D5AC(this);
  *((_QWORD *)this + 13) = off_180662B70;
  *((_QWORD *)this + 14) = 0LL;
  v3 = sub_180155C70();
  *((_DWORD *)this + 30) = -2147024875;
  *((_DWORD *)this + 31) = 2;
  *((_DWORD *)this + 32) = v3 == 0 ? 2 : 0;
  *((_DWORD *)this + 30) = sub_180058198(&stru_18075D8D0, 2u);
  *(_QWORD *)this = &off_18068EBE0;
  *((_QWORD *)this + 1) = off_18068EAE8;
  *((_QWORD *)this + 2) = off_18068EB88;
  *((_QWORD *)this + 3) = off_18068EA90;
  *((_QWORD *)this + 4) = off_18068EAC0;
  *((_QWORD *)this + 5) = off_18068EA38;
  *((_QWORD *)this + 7) = off_18068EA60;
  *((_QWORD *)this + 8) = off_18068E9E0;
  *((_QWORD *)this + 9) = off_18068EA18;
  *((_QWORD *)this + 10) = off_18068EBA8;
  *((_QWORD *)this + 13) = off_18068EBC8;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_DWORD *)this + 48) = 0;
  sub_180058044((_QWORD *)this + 25);
  return this;
}
